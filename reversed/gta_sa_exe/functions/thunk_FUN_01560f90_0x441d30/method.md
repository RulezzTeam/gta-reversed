# Function: `thunk_FUN_01560f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441d30` |
| **Signature** | `undefined thunk_FUN_01560f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560f90` @ `0x1560f90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x441d30\n0x1560fa9"]
    BB1["Block 1\n0x1560fac\n0x1560fca"]
    BB2["Block 2\n0x1560fcc\n0x1560fd6"]
    BB3["Block 3\n0x1560fd8\n0x1560fdb"]
    BB4["Block 4\n0x1560fdd\n0x1560fe7"]
    BB5["Block 5\n0x1560fe9\n0x1560ff3"]
    BB6["Block 6\n0x1560ff8\n0x1561001"]
    BB7["Block 7\n0x1561003\n0x1561007"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441d30 | 0x1560fa9 | 0 | 1 |
| 1 | 0x1560fac | 0x1560fca | 2 | 2 |
| 2 | 0x1560fcc | 0x1560fd6 | 1 | 2 |
| 3 | 0x1560fd8 | 0x1560fdb | 2 | 2 |
| 4 | 0x1560fdd | 0x1560fe7 | 1 | 2 |
| 5 | 0x1560fe9 | 0x1560ff3 | 2 | 1 |
| 6 | 0x1560ff8 | 0x1561001 | 3 | 2 |
| 7 | 0x1561003 | 0x1561007 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6320, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560f90["thunk_FUN_01560f90"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> thunk_FUN_01560f90
    FUN_005e6320_callee["FUN_005e6320"]
    thunk_FUN_01560f90 -->|"call"| FUN_005e6320_callee
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_01560f90 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_01560f90 -->|"call"| FUN_00743c60_callee
    FUN_005e6080_callee["FUN_005e6080"]
    thunk_FUN_01560f90 -->|"call"| FUN_005e6080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6320` | `—` | `0x5e6320` | `0x1560f9a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x1560fb0` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x1560fbc` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x1560ff3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442fbd` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443368` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443613` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560f90` | FUN_01560f90 | thunk_FUN_01560f90 | — | UNCONDITIONAL_JUMP | No | Yes |
