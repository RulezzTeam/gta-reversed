# Function: `FUN_012aa300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa300` |
| **Signature** | `undefined FUN_012aa300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa300\n0x12aa32b"]
    BB1["Block 1\n0x12aa334\n0x12aa33d"]
    BB2["Block 2\n0x12aa346\n0x12aa365"]
    BB3["Block 3\n0x12aa36b\n0x12aa38f"]
    BB4["Block 4\n0x12aa39a\n0x12aa3a3"]
    BB5["Block 5\n0x12aa3c6\n0x12aa3c6"]
    BB6["Block 6\n0x12aa391\n0x12aa3c4"]
    BB7["Block 7\n0x12aa367\n0x12aa369"]
    BB8["Block 8\n0x12aa33f\n0x12aa341"]
    BB9["Block 9\n0x12aa32d\n0x12aa32f"]
    BB10["Block 10\n0x12aa3c8\n0x12aa3cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa300 | 0x12aa32b | 0 | 2 |
| 1 | 0x12aa334 | 0x12aa33d | 1 | 2 |
| 2 | 0x12aa346 | 0x12aa365 | 1 | 2 |
| 3 | 0x12aa36b | 0x12aa38f | 1 | 1 |
| 4 | 0x12aa39a | 0x12aa3a3 | 2 | 2 |
| 5 | 0x12aa3c6 | 0x12aa3c6 | 1 | 1 |
| 6 | 0x12aa391 | 0x12aa3c4 | 1 | 1 |
| 7 | 0x12aa367 | 0x12aa369 | 1 | 1 |
| 8 | 0x12aa33f | 0x12aa341 | 1 | 1 |
| 9 | 0x12aa32d | 0x12aa32f | 1 | 1 |
| 10 | 0x12aa3c8 | 0x12aa3cb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_14` | local | 3 |
| `iStack_c` | local | 8 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 2 |
| `puStack_8` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6cc0, 8) |
| call_arg | callee: (ram, 0x12aa050, 8) |
| call_arg | callee: (ram, 0x12a7020, 8) |
| call_arg | callee: (ram, 0x1241ac0, 8) |
| call_arg | callee: (ram, 0x12a6c90, 8) |
| call_arg | callee: (ram, 0x12a7770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa300["FUN_012aa300"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012aa300
    FUN_012a6cc0_callee["FUN_012a6cc0"]
    FUN_012aa300 -->|"call"| FUN_012a6cc0_callee
    FUN_012aa050_callee["FUN_012aa050"]
    FUN_012aa300 -->|"call"| FUN_012aa050_callee
    FUN_012a7020_callee["FUN_012a7020"]
    FUN_012aa300 -->|"call"| FUN_012a7020_callee
    FUN_01241ac0_callee["FUN_01241ac0"]
    FUN_012aa300 -->|"call"| FUN_01241ac0_callee
    FUN_012a6c90_callee["FUN_012a6c90"]
    FUN_012aa300 -->|"call"| FUN_012a6c90_callee
    FUN_012a7770_callee["FUN_012a7770"]
    FUN_012aa300 -->|"call"| FUN_012a7770_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `—` | `0x12a6cc0` | `0x12aa31a` | No | No |  |
| `FUN_012aa050` | `—` | `0x12aa050` | `0x12aa321` | No | No |  |
| `FUN_012a7020` | `—` | `0x12a7020` | `0x12aa375` | No | No |  |
| `FUN_01241ac0` | `—` | `0x1241ac0` | `0x12aa383` | No | No |  |
| `FUN_012a6c90` | `—` | `0x12a6c90` | `0x12aa3b6` | No | No |  |
| `FUN_012a7770` | `—` | `0x12a7770` | `0x12aa3bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a726a` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
