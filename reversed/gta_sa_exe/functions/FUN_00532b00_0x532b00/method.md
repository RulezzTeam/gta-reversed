# Function: `FUN_00532b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532b00` |
| **Signature** | `undefined FUN_00532b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x532b00\n0x532b05"]
    BB1["Block 1\n0x532b07\n0x532b10"]
    BB2["Block 2\n0x532b11\n0x532b11"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532b00 | 0x532b05 | 0 | 2 |
| 1 | 0x532b07 | 0x532b10 | 1 | 1 |
| 2 | 0x532b11 | 0x532b11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532b00["FUN_00532b00"]
    FUN_0044a4d0_caller["FUN_0044a4d0"]
    FUN_0044a4d0_caller --> FUN_00532b00
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_00532b00
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00532b00
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_00532b00
    FUN_004939f0_caller["FUN_004939f0"]
    FUN_004939f0_caller --> FUN_00532b00
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00532b00
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_00532b00
    FUN_005a17b0_caller["FUN_005a17b0"]
    FUN_005a17b0_caller --> FUN_00532b00
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00532b00
    FUN_00403f00_caller["FUN_00403f00"]
    FUN_00403f00_caller --> FUN_00532b00
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_00532b00
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_00532b00
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_00532b00
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00532b00
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00532b00
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_00532b00
    FUN_005a07d0_caller["FUN_005a07d0"]
    FUN_005a07d0_caller --> FUN_00532b00
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00532b00 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044a4d0` | `—` | `0x44a4d0` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_005a0b50` | `—` | `0x5a0b50` |
| `FUN_004939f0` | `—` | `0x4939f0` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_005a17b0` | `—` | `0x5a17b0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00403f00` | `—` | `0x403f00` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_0045a610` | `—` | `0x45a610` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006018f0` | `—` | `0x6018f0` |
| `FUN_0059f4b0` | `—` | `0x59f4b0` |
| `FUN_00563220` | `—` | `0x563220` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_005647f0` | `—` | `0x5647f0` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_004567e0` | `—` | `0x4567e0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x532b0b` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56324b` | FUN_00563220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493d96` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493e01` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521263` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c13` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511182` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5115c6` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693415` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456913` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403f11` | FUN_00403f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536972` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee5c` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1811` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a182d` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615685` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9bcc` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe327` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe749` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a9a1` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694368` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f98e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f59c` | FUN_0059f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f5af` | FUN_0059f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45480e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45481f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46983d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a376c` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3830` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48230f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546eb2` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458383` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4584d4` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585ed` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45868c` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56858e` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56879c` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5687fc` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568857` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5688c1` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568935` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5689c9` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568a68` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a892` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564865` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648fe` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564929` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a42` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60197f` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e44d7` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e82` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718141` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718300` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7184d9` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a638` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a64b` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0d60` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0d75` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
