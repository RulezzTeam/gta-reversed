# Function: `FUN_006c21e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c21e0` |
| **Signature** | `undefined FUN_006c21e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c21e0\n0x6c21ec"]
    BB1["Block 1\n0x6c2207\n0x6c220e"]
    BB2["Block 2\n0x6c21f3\n0x6c21fa"]
    BB3["Block 3\n0x6c2211\n0x6c2215"]
    BB4["Block 4\n0x6c2218\n0x6c2218"]
    BB5["Block 5\n0x6c21fd\n0x6c2204"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c21e0 | 0x6c21ec | 0 | 5 |
| 1 | 0x6c2207 | 0x6c220e | 1 | 0 |
| 2 | 0x6c21f3 | 0x6c21fa | 1 | 0 |
| 3 | 0x6c2211 | 0x6c2215 | 1 | 1 |
| 4 | 0x6c2218 | 0x6c2218 | 2 | 0 |
| 5 | 0x6c21fd | 0x6c2204 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c21e0["FUN_006c21e0"]
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_006c21e0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006c21e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_0063e040` | `—` | `0x63e040` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63e270` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b25b` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dfd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641e23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648222` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f4a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
