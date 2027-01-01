# Day 1 – LLD Fundamentals

## Objective

Understand the fundamentals of Low-Level Design and learn how to translate software requirements into classes, objects, relationships and responsibilities.

## 1. What is LLD?

Low-Level Design is the process of defining the internal structure of software components, including:

- Classes and objects
- Attributes and methods
- Interfaces and abstractions
- Relationships between classes
- Object ownership and lifecycle
- Communication between objects

## 2. HLD vs LLD

| HLD | LLD |
|---|---|
| Overall system architecture | Internal class architecture |
| Components and modules | Classes and objects |
| System communication | Object communication |
| Technology and service boundaries | Interfaces and methods |

## 3. Identifying classes

Example requirement:

An engineer should be able to create a CAD document, add geometric entities, transform them, render them and save the document.

Potential classes:

- CADDocument
- GeometricEntity
- Point
- Line
- Surface
- Transformation
- Renderer
- FileManager

Important principle:

A class should represent a meaningful responsibility, not simply a noun in the requirements.

## 4. Object-oriented relationships

### Association
One object uses or communicates with another object.

Example: Renderer uses CADDocument.

### Aggregation
A weak has-a relationship where objects can exist independently.

Example: Project contains CAD models.

### Composition
A strong ownership relationship where the contained object's lifecycle is controlled by its owner.

Example: Line3D owns its endpoint objects.

### Inheritance
An is-a relationship.

Example: Circle is a GeometricEntity.

## 5. Composition vs Inheritance

Composition provides flexibility by combining objects with different responsibilities.

Inheritance is useful when there is a genuine is-a relationship and polymorphic substitution is appropriate.

Prefer composition when it avoids unnecessary coupling.

## 6. Object ownership in modern C++

Use RAII and smart pointers to express ownership.

Example:

```cpp
std::vector<std::unique_ptr<GeometricEntity>> entities;
```

CADDocument can own geometric entities through unique_ptr.

## 7. CAD Application Design Exercise

Initial classes:

- CADDocument
- GeometricEntity
- Point
- Line
- Surface
- Transformation
- Renderer
- FileManager

Design decisions:

1. CADDocument owns geometric entities.
2. GeometricEntity is an abstract base class.
3. Point, Line and Surface inherit GeometricEntity.
4. Renderer should be separated from geometric representation.
5. Rendering data should be independent of the underlying CAD geometry.
6. Geometry modifications should notify interested observers.
7. Rendering caches should be invalidated when geometry changes.

## 8. Key architectural concepts discovered

- Polymorphism
- RAII
- Composition
- Separation of concerns
- Open-Closed Principle
- Observer Pattern
- Cache invalidation

## 9. Open questions

- How should geometry data be converted into renderable data?
- How should different renderers consume geometry?
- How should observer subscriptions manage object lifetimes?
- How should file serialization support new geometric entities?

## 10. Day 1 Outcome

Understood the fundamentals of LLD, class relationships, ownership and initial CAD application architecture.

Next: Day 2 – SOLID Principles.