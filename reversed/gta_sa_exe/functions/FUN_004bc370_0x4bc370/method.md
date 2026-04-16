# Function: `FUN_004bc370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc370` |
| **Signature** | `undefined FUN_004bc370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc370\n0x4bc37c"]
    BB1["Block 1\n0x4bc37e\n0x4bc381"]
    BB2["Block 2\n0x4bc383\n0x4bc386"]
    BB3["Block 3\n0x4bc388\n0x4bc38b"]
    BB4["Block 4\n0x4bc38d\n0x4bc390"]
    BB5["Block 5\n0x4bc392\n0x4bc395"]
    BB6["Block 6\n0x4bc397\n0x4bc39a"]
    BB7["Block 7\n0x4bc39c\n0x4bc39f"]
    BB8["Block 8\n0x4bc3a1\n0x4bc3a4"]
    BB9["Block 9\n0x4bc3a6\n0x4bc3a9"]
    BB10["Block 10\n0x4bc3ab\n0x4bc3ae"]
    BB11["Block 11\n0x4bc3b0\n0x4bc3b3"]
    BB12["Block 12\n0x4bc3b5\n0x4bc3b8"]
    BB13["Block 13\n0x4bc3ba\n0x4bc3bd"]
    BB14["Block 14\n0x4bc3bf\n0x4bc3c2"]
    BB15["Block 15\n0x4bc3c4\n0x4bc3c7"]
    BB16["Block 16\n0x4bc3c9\n0x4bc3cc"]
    BB17["Block 17\n0x4bc3d1\n0x4bc3d6"]
    BB18["Block 18\n0x4bc3ce\n0x4bc3d0"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc370 | 0x4bc37c | 0 | 2 |
| 1 | 0x4bc37e | 0x4bc381 | 1 | 2 |
| 2 | 0x4bc383 | 0x4bc386 | 1 | 2 |
| 3 | 0x4bc388 | 0x4bc38b | 1 | 2 |
| 4 | 0x4bc38d | 0x4bc390 | 1 | 2 |
| 5 | 0x4bc392 | 0x4bc395 | 1 | 2 |
| 6 | 0x4bc397 | 0x4bc39a | 1 | 2 |
| 7 | 0x4bc39c | 0x4bc39f | 1 | 2 |
| 8 | 0x4bc3a1 | 0x4bc3a4 | 1 | 2 |
| 9 | 0x4bc3a6 | 0x4bc3a9 | 1 | 2 |
| 10 | 0x4bc3ab | 0x4bc3ae | 1 | 2 |
| 11 | 0x4bc3b0 | 0x4bc3b3 | 1 | 2 |
| 12 | 0x4bc3b5 | 0x4bc3b8 | 1 | 2 |
| 13 | 0x4bc3ba | 0x4bc3bd | 1 | 2 |
| 14 | 0x4bc3bf | 0x4bc3c2 | 1 | 2 |
| 15 | 0x4bc3c4 | 0x4bc3c7 | 1 | 2 |
| 16 | 0x4bc3c9 | 0x4bc3cc | 1 | 2 |
| 17 | 0x4bc3d1 | 0x4bc3d6 | 17 | 0 |
| 18 | 0x4bc3ce | 0x4bc3d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc370["FUN_004bc370"]
    FUN_004bc600_caller["FUN_004bc600"]
    FUN_004bc600_caller --> FUN_004bc370
    FUN_004bc580_caller["FUN_004bc580"]
    FUN_004bc580_caller --> FUN_004bc370
    FUN_004bc4b0_caller["FUN_004bc4b0"]
    FUN_004bc4b0_caller --> FUN_004bc370
    None_callee[""]
    FUN_004bc370 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bc600` | `—` | `0x4bc600` |
| `FUN_004bc580` | `—` | `0x4bc580` |
| `FUN_004bc4b0` | `—` | `0x4bc4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc376` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bc4c5` | FUN_004bc4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc5a6` | FUN_004bc580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc62a` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acad9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae959` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2359` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ae92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aff8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b152` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b2e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66866d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6686a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6694e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
