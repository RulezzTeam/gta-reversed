# Function: `FUN_0063acc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63acc0` |
| **Signature** | `undefined FUN_0063acc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63acc0\n0x63ace8"]
    BB1["Block 1\n0x63acea\n0x63acea"]
    BB2["Block 2\n0x63aced\n0x63ad33"]
    BB3["Block 3\n0x63ad4e\n0x63ad4e"]
    BB4["Block 4\n0x63ad35\n0x63ad4c"]
    BB5["Block 5\n0x63ad50\n0x63ad63"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63acc0 | 0x63ace8 | 0 | 2 |
| 1 | 0x63acea | 0x63acea | 1 | 1 |
| 2 | 0x63aced | 0x63ad33 | 2 | 2 |
| 3 | 0x63ad4e | 0x63ad4e | 1 | 1 |
| 4 | 0x63ad35 | 0x63ad4c | 1 | 1 |
| 5 | 0x63ad50 | 0x63ad63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 3 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `pvVar2` | local | 1 |
| `uStack_4` | local | 5 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x64fbb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063acc0["FUN_0063acc0"]
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_0063acc0 -->|"call"| FUN_0064e740_callee
    operator_new_callee["operator_new"]
    FUN_0063acc0 -->|"call"| operator_new_callee
    FUN_0064fbb0_callee["FUN_0064fbb0"]
    FUN_0063acc0 -->|"call"| FUN_0064fbb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e740` | `—` | `0x64e740` | `0x63acfa` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x63ad1d` | No | No |  |
| `FUN_0064fbb0` | `—` | `0x64fbb0` | `0x63ad47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f283` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063acc0 | — | READ | Yes | Yes |
