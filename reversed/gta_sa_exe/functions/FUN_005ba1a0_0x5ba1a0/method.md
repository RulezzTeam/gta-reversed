# Function: `FUN_005ba1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba1a0` |
| **Signature** | `undefined FUN_005ba1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba1a0\n0x5ba1da"]
    BB1["Block 1\n0x5ba1e0\n0x5ba1f3"]
    BB2["Block 2\n0x5ba1f5\n0x5ba23e"]
    BB3["Block 3\n0x5ba241\n0x5ba3fb"]
    BB4["Block 4\n0x5ba240\n0x5ba240"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba1a0 | 0x5ba1da | 0 | 1 |
| 1 | 0x5ba1e0 | 0x5ba1f3 | 2 | 2 |
| 2 | 0x5ba1f5 | 0x5ba23e | 1 | 2 |
| 3 | 0x5ba241 | 0x5ba3fb | 1 | 0 |
| 4 | 0x5ba240 | 0x5ba240 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x572b70, 8) |
| call_arg | callee: (ram, 0x43f0a0, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x44d0e0, 8) |
| call_arg | callee: (ram, 0x56f330, 8) |
| call_arg | callee: (ram, 0x56f7d0, 8) |
| call_arg | callee: (ram, 0x53ed30, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x5a80d0, 8) |
| call_arg | callee: (ram, 0x6eae80, 8) |
| call_arg | callee: (ram, 0x6ff410, 8) |
| call_arg | callee: (ram, 0x6fd500, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x407f20, 8) |
| call_arg | callee: (ram, 0x40d3d0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x4d5620, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x40a120, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x5debb0, 8) |
| call_arg | callee: (ram, 0x5531c0, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x587fb0, 8) |
| call_arg | callee: (ram, 0x5827d0, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba1a0["FUN_005ba1a0"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005ba1a0
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba1a0 -->|"call"| FUN_0053ded0_callee
    FUN_00572b70_callee["FUN_00572b70"]
    FUN_005ba1a0 -->|"call"| FUN_00572b70_callee
    thunk_FUN_015631c0_callee["thunk_FUN_015631c0"]
    FUN_005ba1a0 -->|"call"| thunk_FUN_015631c0_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba1a0 -->|"call"| FUN_0053ded0_callee
    FUN_0044d0e0_callee["FUN_0044d0e0"]
    FUN_005ba1a0 -->|"call"| FUN_0044d0e0_callee
    FUN_0056f330_callee["FUN_0056f330"]
    FUN_005ba1a0 -->|"call"| FUN_0056f330_callee
    FUN_0056f7d0_callee["FUN_0056f7d0"]
    FUN_005ba1a0 -->|"call"| FUN_0056f7d0_callee
    FUN_0053ed30_callee["FUN_0053ed30"]
    FUN_005ba1a0 -->|"call"| FUN_0053ed30_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba1a0 -->|"call"| FUN_0053ded0_callee
    FUN_005a80d0_callee["FUN_005a80d0"]
    FUN_005ba1a0 -->|"call"| FUN_005a80d0_callee
    FUN_006eae80_callee["FUN_006eae80"]
    FUN_005ba1a0 -->|"call"| FUN_006eae80_callee
    FUN_006ff410_callee["FUN_006ff410"]
    FUN_005ba1a0 -->|"call"| FUN_006ff410_callee
    FUN_006fd500_callee["FUN_006fd500"]
    FUN_005ba1a0 -->|"call"| FUN_006fd500_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba1a0 -->|"call"| FUN_0053ded0_callee
    FUN_00407f20_callee["FUN_00407f20"]
    FUN_005ba1a0 -->|"call"| FUN_00407f20_callee
    thunk_FUN_015638d0_callee["thunk_FUN_015638d0"]
    FUN_005ba1a0 -->|"call"| thunk_FUN_015638d0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005ba1a0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba1ad` | No | No |  |
| `FUN_00572b70` | `—` | `0x572b70` | `0x5ba1b2` | No | No |  |
| `thunk_FUN_015631c0` | `—` | `0x43f0a0` | `0x5ba1b7` | No | Yes | FUN_015631c0 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba1c8` | No | No |  |
| `FUN_0044d0e0` | `—` | `0x44d0e0` | `0x5ba1d5` | No | No |  |
| `FUN_0056f330` | `—` | `0x56f330` | `0x5ba1e2` | No | No |  |
| `FUN_0056f7d0` | `—` | `0x56f7d0` | `0x5ba1fa` | No | No |  |
| `FUN_0053ed30` | `—` | `0x53ed30` | `0x5ba1ff` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba210` | No | No |  |
| `FUN_005a80d0` | `—` | `0x5a80d0` | `0x5ba215` | No | No |  |
| `FUN_006eae80` | `—` | `0x6eae80` | `0x5ba21a` | No | No |  |
| `FUN_006ff410` | `—` | `0x6ff410` | `0x5ba224` | No | No |  |
| `FUN_006fd500` | `—` | `0x6fd500` | `0x5ba236` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba24d` | No | No |  |
| `FUN_00407f20` | `—` | `0x407f20` | `0x5ba252` | No | No |  |
| `thunk_FUN_015638d0` | `—` | `0x40d3d0` | `0x5ba257` | No | Yes | FUN_015638d0 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5ba25e` | No | Yes | FUN_0040ea15 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba26f` | No | No |  |
| `FUN_004d5620` | `—` | `0x4d5620` | `0x5ba274` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba285` | No | No |  |
| `thunk_FUN_01566460` | `—` | `0x40a120` | `0x5ba28a` | No | Yes | FUN_01566460 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5ba291` | No | Yes | FUN_0040ea15 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba2a2` | No | No |  |
| `FUN_005debb0` | `—` | `0x5debb0` | `0x5ba2a7` | No | No |  |
| `FUN_005531c0` | `—` | `0x5531c0` | `0x5ba2ac` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba2bd` | No | No |  |
| `FUN_00587fb0` | `—` | `0x587fb0` | `0x5ba2c5` | No | No |  |
| `FUN_005827d0` | `—` | `0x5827d0` | `0x5ba2ca` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba2d5` | No | No |  |
| `FUN_0073a300` | `—` | `0x73a300` | `0x5ba2da` | No | No |  |
| `thunk_FUN_01568d90` | `—` | `0x461100` | `0x5ba2df` | No | Yes | FUN_01568d90 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba2ea` | No | No |  |
| `FUN_00610e10` | `—` | `0x610e10` | `0x5ba2ef` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba2fa` | No | No |  |
| `FUN_006faa70` | `—` | `0x6faa70` | `0x5ba306` | No | No |  |
| `FUN_00706cd0` | `—` | `0x706cd0` | `0x5ba30b` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba316` | No | No |  |
| `FUN_00742ab0` | `—` | `0x742ab0` | `0x5ba31b` | No | No |  |
| `FUN_007204e0` | `—` | `0x7204e0` | `0x5ba320` | No | No |  |
| `FUN_0071a8d0` | `—` | `0x71a8d0` | `0x5ba325` | No | No |  |
| `FUN_00448b60` | `—` | `0x448b60` | `0x5ba32a` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba33b` | No | No |  |
| `FUN_00468d50` | `—` | `0x468d50` | `0x5ba340` | No | No |  |
| `FUN_005de680` | `—` | `0x5de680` | `0x5ba345` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba356` | No | No |  |
| `FUN_0052cd90` | `—` | `0x52cd90` | `0x5ba363` | No | No |  |
| `FUN_006c4560` | `—` | `0x6c4560` | `0x5ba368` | No | No |  |
| `FUN_006f3fc0` | `—` | `0x6f3fc0` | `0x5ba36d` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba378` | No | No |  |
| `FUN_00717d00` | `—` | `0x717d00` | `0x5ba37d` | No | No |  |
| `thunk_FUN_015647b0` | `—` | `0x43ceb0` | `0x5ba382` | No | Yes | FUN_015647b0 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba38d` | No | No |  |
| `FUN_0071d4e0` | `—` | `0x71d4e0` | `0x5ba392` | No | No |  |
| `FUN_0055c0c0` | `—` | `0x55c0c0` | `0x5ba397` | No | No |  |
| `FUN_007138d0` | `—` | `0x7138d0` | `0x5ba39c` | No | No |  |
| `FUN_007268f0` | `—` | `0x7268f0` | `0x5ba3a1` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba3ac` | No | No |  |
| `FUN_00555dc0` | `—` | `0x555dc0` | `0x5ba3b1` | No | No |  |
| `FUN_00728c80` | `—` | `0x728c80` | `0x5ba3b6` | No | No |  |
| `FUN_0041bc70` | `—` | `0x41bc70` | `0x5ba3bb` | No | No |  |
| `FUN_005fb8c0` | `—` | `0x5fb8c0` | `0x5ba3c0` | No | No |  |
| `thunk_FUN_004ac2a0` | `—` | `0x4b2990` | `0x5ba3c5` | No | Yes | FUN_004ac2a0 |
| `thunk_FUN_004ac410` | `—` | `0x4b2ad0` | `0x5ba3ca` | No | Yes | FUN_004ac410 |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba3d5` | No | No |  |
| `FUN_0045e220` | `—` | `0x45e220` | `0x5ba3e1` | No | No |  |
| `FUN_0049c290` | `—` | `0x49c290` | `0x5ba3e6` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba3f1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bca6` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
