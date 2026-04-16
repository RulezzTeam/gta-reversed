# Function: `FUN_014c0c9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0c9c` |
| **Signature** | `undefined FUN_014c0c9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0c9c\n0x14c0cb6"]
    BB1["Block 1\n0x14c0ccd\n0x14c0ce7"]
    BB2["Block 2\n0x14c0ce9\n0x14c0d0a"]
    BB3["Block 3\n0x14c0d12\n0x14c0d12"]
    BB4["Block 4\n0x14c0d0c\n0x14c0d10"]
    BB5["Block 5\n0x14c0d16\n0x14c0d1a"]
    BB6["Block 6\n0x14c0d1c\n0x14c0d4c"]
    BB7["Block 7\n0x14c0d4f\n0x14c0d4f"]
    BB8["Block 8\n0x14c0d51\n0x14c0d67"]
    BB9["Block 9\n0x14c0d4f\n0x14c0d4f"]
    BB10["Block 10\n0x14c0cb8\n0x14c0ccc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0c9c | 0x14c0cb6 | 0 | 2 |
| 1 | 0x14c0ccd | 0x14c0ce7 | 1 | 1 |
| 2 | 0x14c0ce9 | 0x14c0d0a | 2 | 2 |
| 3 | 0x14c0d12 | 0x14c0d12 | 1 | 1 |
| 4 | 0x14c0d0c | 0x14c0d10 | 1 | 1 |
| 5 | 0x14c0d16 | 0x14c0d1a | 2 | 2 |
| 6 | 0x14c0d1c | 0x14c0d4c | 1 | 1 |
| 7 | 0x14c0d4f | 0x14c0d4f | 2 | 2 |
| 8 | 0x14c0d51 | 0x14c0d67 | 1 | 0 |
| 9 | 0x14c0d4f | 0x14c0d4f | 1 | 1 |
| 10 | 0x14c0cb8 | 0x14c0ccc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_8` | local | 5 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 4 |
| `puVar5` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c0e7a, 8) |
| call_arg | callee: (ram, 0x14c0e62, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14c0e5c, 8) |
| call_arg | callee: (ram, 0x10006008, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x10009dc0, 4) |
| call_arg | callee: (ram, 0x14c0e5c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000cf, 4) |
| call_arg | callee: (ram, 0x14c0e74, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c0c9c["FUN_014c0c9c"]
    FUN_014c0e7a_callee["FUN_014c0e7a"]
    FUN_014c0c9c -->|"call"| FUN_014c0e7a_callee
    FUN_014c0e62_callee["FUN_014c0e62"]
    FUN_014c0c9c -->|"call"| FUN_014c0e62_callee
    FUN_014c0e5c_callee["FUN_014c0e5c"]
    FUN_014c0c9c -->|"call"| FUN_014c0e5c_callee
    None_callee[""]
    FUN_014c0c9c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c0c9c --->|"indirect"| None_callee
    FUN_014c0e5c_callee["FUN_014c0e5c"]
    FUN_014c0c9c -->|"call"| FUN_014c0e5c_callee
    FUN_014c0e74_callee["FUN_014c0e74"]
    FUN_014c0c9c -->|"call"| FUN_014c0e74_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c0e7a` | `—` | `0x14c0e7a` | `0x14c0cac` | No | No |  |
| `FUN_014c0e62` | `—` | `0x14c0e62` | `0x14c0cbe` | No | No |  |
| `FUN_014c0e5c` | `—` | `0x14c0e5c` | `0x14c0ce0` | No | No |  |
| `(ram, 0x10006008, 4)` | `—` | `(ram, 0x10006008, 4)` | `0x14c0d01` | Yes | No |  |
| `(ram, 0x10009dc0, 4)` | `—` | `(ram, 0x10009dc0, 4)` | `0x14c0d28` | Yes | No |  |
| `FUN_014c0e5c` | `—` | `0x14c0e5c` | `0x14c0d3d` | No | No |  |
| `FUN_014c0e74` | `—` | `0x14c0e74` | `0x14c0d54` | No | No |  |
