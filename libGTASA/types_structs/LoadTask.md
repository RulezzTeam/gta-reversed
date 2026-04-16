# Struct `LoadTask`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3BankLoader.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `LoadTask::LoadTask` |

Related class-like documentation: [`LoadTask`](LoadTask.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ZIPFile`](ZIPFile.md) |  |
| `composes` | ← | [`OSArray<LoadTask_*>`](OSArray_LoadTask_ptr.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Load` | `0x31b4e0` | No | [`function doc`](../functions/LoadTask_Load_0x31b4e0.md) |
| `TryLoadSound` | `0x3222b0` | No | [`function doc`](../functions/LoadTask_TryLoadSound_0x3222b0.md) |
| `Load` | `0x4388e0` | No | [`function doc`](../functions/LoadTask_Load_0x4388e0.md) |
| `TryLoadSound` | `0x438a7c` | No | [`function doc`](../functions/LoadTask_TryLoadSound_0x438a7c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSArray<SoundData>`](OSArray_SoundData.md) |
| `struct_field` | [`ZIPFile`](ZIPFile.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<LoadTask_*>`](OSArray_LoadTask_ptr.md) |
| `param_type` | [`AddLoaderTask`](../types_funcdefs/AddLoaderTask.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`TryLoadSound`](../types_funcdefs/TryLoadSound.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | result | OSArray<SoundData> | 16 |  |  |
| 0x10 | fromZIP | ZIPFile * | 8 |  |  |
| 0x18 | bankId | int | 4 |  |  |
| 0x1c | soundId | int | 4 |  |  |
| 0x20 | intoSlotId | int | 4 |  |  |
