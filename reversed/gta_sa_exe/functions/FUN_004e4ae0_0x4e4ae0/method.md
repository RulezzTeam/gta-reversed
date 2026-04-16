# Function: `FUN_004e4ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4ae0` |
| **Signature** | `undefined FUN_004e4ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4ae0\n0x4e4afa"]
    BB1["Block 1\n0x4e4cbe\n0x4e4cc4"]
    BB2["Block 2\n0x4e4bdb\n0x4e4c05"]
    BB3["Block 3\n0x4e4c07\n0x4e4c35"]
    BB4["Block 4\n0x4e4c37\n0x4e4c3d"]
    BB5["Block 5\n0x4e4c3f\n0x4e4c69"]
    BB6["Block 6\n0x4e4c73\n0x4e4c8c"]
    BB7["Block 7\n0x4e4c6b\n0x4e4c71"]
    BB8["Block 8\n0x4e4c92\n0x4e4cb2"]
    BB9["Block 9\n0x4e4b01\n0x4e4b2b"]
    BB10["Block 10\n0x4e4b2d\n0x4e4b5b"]
    BB11["Block 11\n0x4e4b5d\n0x4e4b63"]
    BB12["Block 12\n0x4e4b65\n0x4e4b8f"]
    BB13["Block 13\n0x4e4b99\n0x4e4bb2"]
    BB14["Block 14\n0x4e4b91\n0x4e4b97"]
    BB15["Block 15\n0x4e4bb8\n0x4e4bd8"]
    BB16["Block 16\n0x4e4cd0\n0x4e4cd6"]
    BB17["Block 17\n0x4e4cc7\n0x4e4ccd"]
    BB18["Block 18\n0x4e4cb5\n0x4e4cbb"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4ae0 | 0x4e4afa | 0 | 6 |
| 1 | 0x4e4cbe | 0x4e4cc4 | 1 | 0 |
| 2 | 0x4e4bdb | 0x4e4c05 | 1 | 2 |
| 3 | 0x4e4c07 | 0x4e4c35 | 1 | 2 |
| 4 | 0x4e4c37 | 0x4e4c3d | 1 | 1 |
| 5 | 0x4e4c3f | 0x4e4c69 | 2 | 2 |
| 6 | 0x4e4c73 | 0x4e4c8c | 1 | 1 |
| 7 | 0x4e4c6b | 0x4e4c71 | 1 | 1 |
| 8 | 0x4e4c92 | 0x4e4cb2 | 3 | 0 |
| 9 | 0x4e4b01 | 0x4e4b2b | 1 | 2 |
| 10 | 0x4e4b2d | 0x4e4b5b | 1 | 2 |
| 11 | 0x4e4b5d | 0x4e4b63 | 1 | 1 |
| 12 | 0x4e4b65 | 0x4e4b8f | 2 | 2 |
| 13 | 0x4e4b99 | 0x4e4bb2 | 1 | 1 |
| 14 | 0x4e4b91 | 0x4e4b97 | 1 | 1 |
| 15 | 0x4e4bb8 | 0x4e4bd8 | 3 | 0 |
| 16 | 0x4e4cd0 | 0x4e4cd6 | 1 | 0 |
| 17 | 0x4e4cc7 | 0x4e4ccd | 1 | 0 |
| 18 | 0x4e4cb5 | 0x4e4cbb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 16 |
| `fVar2` | local | 8 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4ae0["FUN_004e4ae0"]
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e4ae0
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e4ae0 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b03` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b0e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b2f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b3a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b67` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b72` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4b9b` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4ba6` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4bdd` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4be8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c09` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c14` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c41` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c4c` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c75` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e4c80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e68a0` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
