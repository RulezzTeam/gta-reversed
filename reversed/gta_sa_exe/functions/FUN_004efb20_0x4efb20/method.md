# Function: `FUN_004efb20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efb20` |
| **Signature** | `undefined FUN_004efb20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4efb20\n0x4efb20"]
    BB1["Block 1\n0x4efb31\n0x4efb53"]
    BB2["Block 2\n0x4efb55\n0x4efb5b"]
    BB3["Block 3\n0x4efb61\n0x4efb87"]
    BB4["Block 4\n0x4efb89\n0x4efb8d"]
    BB5["Block 5\n0x4efb22\n0x4efb28"]
    BB6["Block 6\n0x4efb14\n0x4efb1b"]
    BB7["Block 7\n0x4efb2a\n0x4efb2e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efb20 | 0x4efb20 | 0 | 2 |
| 1 | 0x4efb31 | 0x4efb53 | 1 | 2 |
| 2 | 0x4efb55 | 0x4efb5b | 1 | 1 |
| 3 | 0x4efb61 | 0x4efb87 | 2 | 2 |
| 4 | 0x4efb89 | 0x4efb8d | 1 | 0 |
| 5 | 0x4efb22 | 0x4efb28 | 1 | 2 |
| 6 | 0x4efb14 | 0x4efb1b | 1 | 0 |
| 7 | 0x4efb2a | 0x4efb2e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 2 |
| `sVar3` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018e7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ef680, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x4ef7a0, 8) |
| call_arg | callee: (ram, 0x4d8e60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004efb20["FUN_004efb20"]
    FUN_004018e7_caller["FUN_004018e7"]
    FUN_004018e7_caller --> FUN_004efb20
    FUN_004018e7_callee["FUN_004018e7"]
    FUN_004efb20 -->|"call"| FUN_004018e7_callee
    FUN_004ef680_callee["FUN_004ef680"]
    FUN_004efb20 -->|"call"| FUN_004ef680_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efb20 -->|"call"| FUN_00571a00_callee
    FUN_004ef7a0_callee["FUN_004ef7a0"]
    FUN_004efb20 -->|"call"| FUN_004ef7a0_callee
    FUN_004d8e60_callee["FUN_004d8e60"]
    FUN_004efb20 -->|"call"| FUN_004d8e60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004018e7` | `—` | `0x4018e7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004018e7` | `—` | `0x4018e7` | `0x4efb1b` | No | No |  |
| `FUN_004ef680` | `—` | `0x4ef680` | `0x4efb46` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efb56` | No | No |  |
| `FUN_004ef7a0` | `—` | `0x4ef7a0` | `0x4efb63` | No | No |  |
| `FUN_004d8e60` | `—` | `0x4d8e60` | `0x4efb7b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4018ed` | FUN_004018e7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4efb31` | FUN_004efb20 | FUN_004efb20 | — | CONDITIONAL_JUMP | No | Yes |
