# Struct `FxEmitterPrt_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxEmitter.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxEmitterPrt_c::FxEmitterPrt_c` |

Related class-like documentation: [`FxEmitterPrt_c`](FxEmitterPrt_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`FxSystem_c`](FxSystem_c.md) |  |
| `composes` | ← | [`FxManager_c`](FxManager_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_new[]` | `0x327bd0` | No | [`function doc`](../functions/FxEmitterPrt_c_operator_new[]_0x327bd0.md) |
| `operator_new[]` | `0x5370c0` | No | [`function doc`](../functions/FxEmitterPrt_c_operator_new[]_0x5370c0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Particle_c`](Particle_c.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxManager_c`](FxManager_c.md) |
| `return_type` | [`CreateParticle`](../types_funcdefs/CreateParticle.md) |
| `param_type` | [`ReturnParticle`](../types_funcdefs/ReturnParticle.md) |
| `param_type` | [`UpdateParticle`](../types_funcdefs/UpdateParticle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_Particle_c | Particle_c | 16 |  |  |
| 0x10 | m_life | float | 4 |  |  |
| 0x14 | m_currLife | float | 4 |  |  |
| 0x18 | m_pos | RwV3d | 12 |  |  |
| 0x24 | m_vel | RwV3d | 12 |  |  |
| 0x30 | m_fxSysPtr | FxSystem_c * | 8 |  |  |
| 0x38 | m_multR | uint8 | 1 |  |  |
| 0x39 | m_multG | uint8 | 1 |  |  |
| 0x3a | m_multB | uint8 | 1 |  |  |
| 0x3b | m_multA | uint8 | 1 |  |  |
| 0x3c | m_multSize | uint8 | 1 |  |  |
| 0x3d | m_multRot | uint8 | 1 |  |  |
| 0x3e | m_randR | uint8 | 1 |  |  |
| 0x3f | m_randG | uint8 | 1 |  |  |
| 0x40 | m_randB | uint8 | 1 |  |  |
| 0x41 | m_brightness | uint8 | 1 |  |  |
| 0x42 | m_zRot | uint8 | 1 |  |  |
| 0x43 | m_localToSystem | bool8 | 1 |  |  |
| 0x44 | m_currRot | float | 4 |  |  |
