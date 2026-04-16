# Function: `FUN_0063bae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bae0` |
| **Signature** | `undefined FUN_0063bae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63bae0\n0x63bb2b"]
    BB1["Block 1\n0x63bb43\n0x63bb43"]
    BB2["Block 2\n0x63bb2d\n0x63bb41"]
    BB3["Block 3\n0x63bb45\n0x63bb57"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bae0 | 0x63bb2b | 0 | 2 |
| 1 | 0x63bb43 | 0x63bb43 | 1 | 1 |
| 2 | 0x63bb2d | 0x63bb41 | 1 | 1 |
| 3 | 0x63bb45 | 0x63bb57 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x64fbb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063bae0["FUN_0063bae0"]
    operator_new_callee["operator_new"]
    FUN_0063bae0 -->|"call"| operator_new_callee
    FUN_0064fbb0_callee["FUN_0064fbb0"]
    FUN_0063bae0 -->|"call"| FUN_0064fbb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x63bb15` | No | No |  |
| `FUN_0064fbb0` | `—` | `0x64fbb0` | `0x63bb3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641c3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641cf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
