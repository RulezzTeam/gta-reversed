# Function: `FUN_00668570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668570` |
| **Signature** | `undefined FUN_00668570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x668570\n0x66857e"]
    BB1["Block 1\n0x66859d\n0x6685a5"]
    BB2["Block 2\n0x6685a7\n0x6685b0"]
    BB3["Block 3\n0x6685b9\n0x6685bc"]
    BB4["Block 4\n0x6685be\n0x6685be"]
    BB5["Block 5\n0x6685b2\n0x6685b7"]
    BB6["Block 6\n0x6685c3\n0x6685cf"]
    BB7["Block 7\n0x668580\n0x66858e"]
    BB8["Block 8\n0x6685d4\n0x6685d9"]
    BB9["Block 9\n0x668590\n0x66859a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668570 | 0x66857e | 0 | 2 |
| 1 | 0x66859d | 0x6685a5 | 1 | 2 |
| 2 | 0x6685a7 | 0x6685b0 | 1 | 2 |
| 3 | 0x6685b9 | 0x6685bc | 1 | 2 |
| 4 | 0x6685be | 0x6685be | 1 | 1 |
| 5 | 0x6685b2 | 0x6685b7 | 1 | 1 |
| 6 | 0x6685c3 | 0x6685cf | 2 | 1 |
| 7 | 0x668580 | 0x66858e | 1 | 2 |
| 8 | 0x6685d4 | 0x6685d9 | 4 | 0 |
| 9 | 0x668590 | 0x66859a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00668570["FUN_00668570"]
    FUN_0066dce0_caller["FUN_0066dce0"]
    FUN_0066dce0_caller --> FUN_00668570
    None_callee[""]
    FUN_00668570 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00668570 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00668570 --->|"indirect"| None_callee
    FUN_00668250_callee["FUN_00668250"]
    FUN_00668570 -->|"call"| FUN_00668250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066dce0` | `—` | `0x66dce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x668589` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x668595` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66859d` | Yes | No |  |
| `FUN_00668250` | `—` | `0x668250` | `0x6685cf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fdd0` | — | — | DATA | No | Yes |
| `0x66dd44` | FUN_0066dce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
