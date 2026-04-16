# Function: `FUN_012aa050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa050` |
| **Signature** | `undefined FUN_012aa050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa050\n0x12aa05d"]
    BB1["Block 1\n0x12aa05f\n0x12aa063"]
    BB2["Block 2\n0x12aa065\n0x12aa06b"]
    BB3["Block 3\n0x12aa06d\n0x12aa06f"]
    BB4["Block 4\n0x12aa074\n0x12aa098"]
    BB5["Block 5\n0x12aa09e\n0x12aa0b5"]
    BB6["Block 6\n0x12aa0c0\n0x12aa0c8"]
    BB7["Block 7\n0x12aa0ca\n0x12aa0db"]
    BB8["Block 8\n0x12aa0dd\n0x12aa10b"]
    BB9["Block 9\n0x12aa0e1\n0x12aa0fe"]
    BB10["Block 10\n0x12aa100\n0x12aa10b"]
    BB11["Block 11\n0x12aa0b7\n0x12aa104"]
    BB12["Block 12\n0x12aa106\n0x12aa106"]
    BB13["Block 13\n0x12aa09a\n0x12aa09c"]
    BB14["Block 14\n0x12aa108\n0x12aa10b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa050 | 0x12aa05d | 0 | 2 |
| 1 | 0x12aa05f | 0x12aa063 | 1 | 2 |
| 2 | 0x12aa065 | 0x12aa06b | 1 | 2 |
| 3 | 0x12aa06d | 0x12aa06f | 3 | 1 |
| 4 | 0x12aa074 | 0x12aa098 | 1 | 2 |
| 5 | 0x12aa09e | 0x12aa0b5 | 1 | 1 |
| 6 | 0x12aa0c0 | 0x12aa0c8 | 2 | 2 |
| 7 | 0x12aa0ca | 0x12aa0db | 1 | 2 |
| 8 | 0x12aa0dd | 0x12aa10b | 1 | 0 |
| 9 | 0x12aa0e1 | 0x12aa0fe | 1 | 2 |
| 10 | 0x12aa100 | 0x12aa10b | 1 | 0 |
| 11 | 0x12aa0b7 | 0x12aa104 | 1 | 1 |
| 12 | 0x12aa106 | 0x12aa106 | 1 | 1 |
| 13 | 0x12aa09a | 0x12aa09c | 1 | 1 |
| 14 | 0x12aa108 | 0x12aa10b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_14` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x12a7500, 8) |
| call_arg | callee: (ram, 0x12a6af0, 8) |
| call_arg | callee: (ram, 0x12aa010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa050["FUN_012aa050"]
    FUN_012aa300_caller["FUN_012aa300"]
    FUN_012aa300_caller --> FUN_012aa050
    FUN_012a7500_callee["FUN_012a7500"]
    FUN_012aa050 -->|"call"| FUN_012a7500_callee
    FUN_012a6af0_callee["FUN_012a6af0"]
    FUN_012aa050 -->|"call"| FUN_012a6af0_callee
    FUN_012aa010_callee["FUN_012aa010"]
    FUN_012aa050 -->|"call"| FUN_012aa010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa300` | `—` | `0x12aa300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7500` | `—` | `0x12a7500` | `0x12aa0a9` | No | No |  |
| `FUN_012a6af0` | `—` | `0x12a6af0` | `0x12aa0cf` | No | No |  |
| `FUN_012aa010` | `—` | `0x12aa010` | `0x12aa0f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa321` | FUN_012aa300 | — | UNCONDITIONAL_CALL | Yes | Yes |
