# Function: `FUN_005485e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5485e0` |
| **Signature** | `undefined FUN_005485e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5485e0\n0x5485ef"]
    BB1["Block 1\n0x5485f3\n0x5485f3"]
    BB2["Block 2\n0x5485ef\n0x5485ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5485e0 | 0x5485ef | 0 | 2 |
| 1 | 0x5485f3 | 0x5485f3 | 1 | 0 |
| 2 | 0x5485ef | 0x5485ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5485f8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x40128f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005485e0["FUN_005485e0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_005485e0
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_005485e0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005485e0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_005485e0
    FUN_005485f8_callee["FUN_005485f8"]
    FUN_005485e0 -->|"call"| FUN_005485f8_callee
    FUN_0040128f_callee["FUN_0040128f"]
    FUN_005485e0 -->|"call"| FUN_0040128f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005485f8` | `—` | `0x5485f8` | `0x5485ef` | No | No |  |
| `FUN_0040128f` | `—` | `0x40128f` | `0x5485f3` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e92ba` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9dd9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2178` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x863bc8` | — | — | DATA | No | Yes |
| `0x871ea8` | — | — | DATA | No | Yes |
| `0x5a24ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1be6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1f37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f978b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51d7` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f192f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
