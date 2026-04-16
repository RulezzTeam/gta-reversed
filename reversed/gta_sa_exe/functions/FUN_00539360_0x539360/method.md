# Function: `FUN_00539360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539360` |
| **Signature** | `undefined FUN_00539360(void)` |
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
    BB0["Block 0\n0x539360\n0x539368"]
    BB1["Block 1\n0x53936a\n0x539371"]
    BB2["Block 2\n0x539368\n0x539368"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539360 | 0x539368 | 0 | 2 |
| 1 | 0x53936a | 0x539371 | 1 | 0 |
| 2 | 0x539368 | 0x539368 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x539376, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| call_arg | callee: (ram, 0x405b72, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539360["FUN_00539360"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_00539360
    FUN_00539d50_caller["FUN_00539d50"]
    FUN_00539d50_caller --> FUN_00539360
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_00539360
    FUN_005394c0_caller["FUN_005394c0"]
    FUN_005394c0_caller --> FUN_00539360
    FUN_00539f00_caller["FUN_00539f00"]
    FUN_00539f00_caller --> FUN_00539360
    FUN_0053a067_caller["FUN_0053a067"]
    FUN_0053a067_caller --> FUN_00539360
    FUN_00539376_callee["FUN_00539376"]
    FUN_00539360 -->|"call"| FUN_00539376_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00539360 -->|"call"| FUN_004aa3f0_callee
    FUN_00405b72_callee["FUN_00405b72"]
    FUN_00539360 -->|"call"| FUN_00405b72_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_00539d50` | `—` | `0x539d50` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_005394c0` | `—` | `0x5394c0` |
| `FUN_00539f00` | `—` | `0x539f00` |
| `FUN_0053a067` | `—` | `0x53a067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00539376` | `—` | `0x539376` | `0x539368` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x53936a` | No | No |  |
| `FUN_00405b72` | `—` | `0x405b72` | `0x539371` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539d74` | FUN_00539d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a036` | FUN_00539f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a261` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad52` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aef3` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5396aa` | FUN_005394c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a416` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
