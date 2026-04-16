# Function: `thunk_FUN_0156c060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4040a0` |
| **Signature** | `undefined thunk_FUN_0156c060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c060` @ `0x156c060` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4040a0\n0x156c08c"]
    BB1["Block 1\n0x156c08e\n0x156c08e"]
    BB2["Block 2\n0x156c091\n0x156c092"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4040a0 | 0x156c08c | 0 | 2 |
| 1 | 0x156c08e | 0x156c08e | 1 | 1 |
| 2 | 0x156c091 | 0x156c092 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c060["thunk_FUN_0156c060"]
    Unwind_0083d39e_caller["Unwind@0083d39e"]
    Unwind_0083d39e_caller --> thunk_FUN_0156c060
    Unwind_0083cff3_caller["Unwind@0083cff3"]
    Unwind_0083cff3_caller --> thunk_FUN_0156c060
    FUN_00537a50_caller["FUN_00537a50"]
    FUN_00537a50_caller --> thunk_FUN_0156c060
    Unwind_0083c91b_caller["Unwind@0083c91b"]
    Unwind_0083c91b_caller --> thunk_FUN_0156c060
    Unwind_0083c926_caller["Unwind@0083c926"]
    Unwind_0083c926_caller --> thunk_FUN_0156c060
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d39e` | `—` | `0x83d39e` |
| `Unwind@0083cff3` | `—` | `0x83cff3` |
| `FUN_00537a50` | `—` | `0x537a50` |
| `Unwind@0083c91b` | `—` | `0x83c91b` |
| `Unwind@0083c926` | `—` | `0x83c926` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74498` | `0xb74498` | .data | 1 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c91f` | Unwind@0083c91b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c92a` | Unwind@0083c926 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cffa` | Unwind@0083cff3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d3a5` | Unwind@0083d39e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537a60` | FUN_00537a50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c060` | FUN_0156c060 | thunk_FUN_0156c060 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
