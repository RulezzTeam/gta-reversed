# Function: `FUN_00645700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645700` |
| **Signature** | `undefined FUN_00645700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x645700\n0x64570e"]
    BB1["Block 1\n0x645710\n0x64571f"]
    BB2["Block 2\n0x645721\n0x64572d"]
    BB3["Block 3\n0x645755\n0x645757"]
    BB4["Block 4\n0x64572f\n0x645757"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645700 | 0x64570e | 0 | 2 |
| 1 | 0x645710 | 0x64571f | 1 | 2 |
| 2 | 0x645721 | 0x64572d | 1 | 2 |
| 3 | 0x645755 | 0x645757 | 1 | 0 |
| 4 | 0x64572f | 0x645757 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x509760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00645700["FUN_00645700"]
    FUN_00674c30_caller["FUN_00674c30"]
    FUN_00674c30_caller --> FUN_00645700
    FUN_00509760_callee["FUN_00509760"]
    FUN_00645700 -->|"call"| FUN_00509760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674c30` | `—` | `0x674c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00509760` | `—` | `0x509760` | `0x645715` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64aad1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64abc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ce3` | FUN_00674c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662d88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67250d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685586` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695302` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
