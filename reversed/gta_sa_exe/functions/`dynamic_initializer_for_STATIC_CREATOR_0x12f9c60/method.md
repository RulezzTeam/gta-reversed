# Function: ``dynamic_initializer_for_'STATIC_CREATOR''`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12f9c60` |
| **Signature** | `void `dynamic_initializer_for_'STATIC_CREATOR''(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __cdecl `dynamic initializer for 'STATIC_CREATOR''(void)

Library: Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12f9c60\n0x12f9c7b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12f9c60 | 0x12f9c7b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d9b0, 8) |
| call_arg | callee: (ram, 0x115c1dd, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _dynamic_initializer_for__STATIC_CREATOR__["`dynamic_initializer_for_'STATIC_CREATOR''"]
    FUN_00e3d9b0_callee["FUN_00e3d9b0"]
    _dynamic_initializer_for__STATIC_CREATOR__ -->|"call"| FUN_00e3d9b0_callee
    _atexit_callee["_atexit"]
    _dynamic_initializer_for__STATIC_CREATOR__ -->|"call"| _atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d9b0` | `—` | `0xe3d9b0` | `0x12f9c68` | No | No |  |
| `_atexit` | `—` | `0x115c1dd` | `0x12f9c72` | No | No |  |
