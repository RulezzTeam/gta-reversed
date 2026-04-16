# Function: `FUN_00609560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609560` |
| **Signature** | `undefined FUN_00609560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x609560\n0x609568"]
    BB1["Block 1\n0x609574\n0x609577"]
    BB2["Block 2\n0x609583\n0x609585"]
    BB3["Block 3\n0x609579\n0x609582"]
    BB4["Block 4\n0x60956a\n0x609573"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609560 | 0x609568 | 0 | 2 |
| 1 | 0x609574 | 0x609577 | 1 | 2 |
| 2 | 0x609583 | 0x609585 | 1 | 0 |
| 3 | 0x609579 | 0x609582 | 1 | 0 |
| 4 | 0x60956a | 0x609573 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609560["FUN_00609560"]
    FUN_006a3a60_caller["FUN_006a3a60"]
    FUN_006a3a60_caller --> FUN_00609560
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00609560
    FUN_0067faf0_caller["FUN_0067faf0"]
    FUN_0067faf0_caller --> FUN_00609560
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00609560
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_00609560
    FUN_004f5080_caller["FUN_004f5080"]
    FUN_004f5080_caller --> FUN_00609560
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00609560
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00609560
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00609560
    FUN_0056e870_caller["FUN_0056e870"]
    FUN_0056e870_caller --> FUN_00609560
    FUN_006a40f0_caller["FUN_006a40f0"]
    FUN_006a40f0_caller --> FUN_00609560
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00609560
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00609560
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_00609560
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00609560
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00609560
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00609560
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00609560 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00609560 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_0067faf0` | `—` | `0x67faf0` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_004f5080` | `—` | `0x4f5080` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_0056e870` | `—` | `0x56e870` |
| `FUN_006a40f0` | `—` | `0x6a40f0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0064f240` | `—` | `0x64f240` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00741fdd` | `—` | `0x741fdd` |
| `FUN_006872c0` | `—` | `0x6872c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x60956b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x60957a` | No | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e879` | FUN_0056e870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abb1` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abc9` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abfd` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ac77` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ace6` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ec2` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51b1` | FUN_004f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f24d` | FUN_0064f240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6446af` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6859ce` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1551` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c05e2` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3072` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0b46` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0e36` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0e4c` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0e69` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3a89` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3a9c` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4124` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aea01` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc38d` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e9db` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a044` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d879` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68840d` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872ce` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d4e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fb87` | FUN_0067faf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fb92` | FUN_0067faf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e7bf` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6813a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68881a` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68757c` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c4f` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f56` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ab7` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69400c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8647` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce598` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74201e` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8770` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4c99` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cf4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a469` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45798b` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45799b` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
