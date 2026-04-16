# Function: `FUN_004bc580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc580` |
| **Signature** | `undefined FUN_004bc580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc580\n0x4bc589"]
    BB1["Block 1\n0x4bc58b\n0x4bc597"]
    BB2["Block 2\n0x4bc59a\n0x4bc59f"]
    BB3["Block 3\n0x4bc5f5\n0x4bc5f9"]
    BB4["Block 4\n0x4bc5a1\n0x4bc5b0"]
    BB5["Block 5\n0x4bc5b2\n0x4bc5bf"]
    BB6["Block 6\n0x4bc5c2\n0x4bc5cf"]
    BB7["Block 7\n0x4bc5d1\n0x4bc5d6"]
    BB8["Block 8\n0x4bc5d8\n0x4bc5e2"]
    BB9["Block 9\n0x4bc5ee\n0x4bc5f2"]
    BB10["Block 10\n0x4bc5e4\n0x4bc5eb"]
    BB11["Block 11\n0x4bc5ee\n0x4bc5f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc580 | 0x4bc589 | 0 | 2 |
| 1 | 0x4bc58b | 0x4bc597 | 1 | 0 |
| 2 | 0x4bc59a | 0x4bc59f | 1 | 2 |
| 3 | 0x4bc5f5 | 0x4bc5f9 | 1 | 0 |
| 4 | 0x4bc5a1 | 0x4bc5b0 | 1 | 2 |
| 5 | 0x4bc5b2 | 0x4bc5bf | 1 | 0 |
| 6 | 0x4bc5c2 | 0x4bc5cf | 1 | 2 |
| 7 | 0x4bc5d1 | 0x4bc5d6 | 1 | 2 |
| 8 | 0x4bc5d8 | 0x4bc5e2 | 1 | 2 |
| 9 | 0x4bc5ee | 0x4bc5f2 | 1 | 0 |
| 10 | 0x4bc5e4 | 0x4bc5eb | 2 | 0 |
| 11 | 0x4bc5ee | 0x4bc5f2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4bc370, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc580["FUN_004bc580"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004bc580
    None_callee[""]
    FUN_004bc580 --->|"indirect"| None_callee
    FUN_004bc370_callee["FUN_004bc370"]
    FUN_004bc580 -->|"call"| FUN_004bc370_callee
    None_callee[""]
    FUN_004bc580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc580 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc597` | Yes | No |  |
| `FUN_004bc370` | `—` | `0x4bc370` | `0x4bc5a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc5ba` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc5ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc5dd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c40de` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
