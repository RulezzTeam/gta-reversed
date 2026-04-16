# Function: `thunk_FUN_01565d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4637e0` |
| **Signature** | `undefined thunk_FUN_01565d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565d40` @ `0x1565d40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4637e0\n0x1565d42"]
    BB1["Block 1\n0x1565d44\n0x1565d47"]
    BB2["Block 2\n0x1565d56\n0x1565d69"]
    BB3["Block 3\n0x1565d49\n0x1565d51"]
    BB4["Block 4\n0x1565d53\n0x1565d53"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4637e0 | 0x1565d42 | 0 | 1 |
| 1 | 0x1565d44 | 0x1565d47 | 2 | 2 |
| 2 | 0x1565d56 | 0x1565d69 | 1 | 0 |
| 3 | 0x1565d49 | 0x1565d51 | 1 | 2 |
| 4 | 0x1565d53 | 0x1565d53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000005, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565d40["thunk_FUN_01565d40"]
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> thunk_FUN_01565d40
    FUN_00467747_caller["FUN_00467747"]
    FUN_00467747_caller --> thunk_FUN_01565d40
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_01565d40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_00467747` | `—` | `0x467747` |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c9e8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49735e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4974f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4320f2` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432276` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4841af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d80f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f629` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e329` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d9f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4698b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469db4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46955c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469581` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46776f` | FUN_00467747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4942f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494db1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474bb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472ab3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491521` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4918d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491fc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4922cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483521` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565d40` | FUN_01565d40 | thunk_FUN_01565d40 | — | UNCONDITIONAL_JUMP | No | Yes |
