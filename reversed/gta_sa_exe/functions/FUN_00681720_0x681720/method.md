# Function: `FUN_00681720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681720` |
| **Signature** | `undefined FUN_00681720(void)` |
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
    BB0["Block 0\n0x681720\n0x681720"]
    BB1["Block 1\n0x681722\n0x681726"]
    BB2["Block 2\n0x681731\n0x681734"]
    BB3["Block 3\n0x681728\n0x68172c"]
    BB4["Block 4\n0x68172e\n0x681730"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681720 | 0x681720 | 0 | 1 |
| 1 | 0x681722 | 0x681726 | 2 | 2 |
| 2 | 0x681731 | 0x681734 | 1 | 0 |
| 3 | 0x681728 | 0x68172c | 1 | 2 |
| 4 | 0x68172e | 0x681730 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681720["FUN_00681720"]
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_00681720
    FUN_004b11d0_caller["FUN_004b11d0"]
    FUN_004b11d0_caller --> FUN_00681720
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00681720
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_00681720
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> FUN_00681720
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00681720
    FUN_0066af6b_caller["FUN_0066af6b"]
    FUN_0066af6b_caller --> FUN_00681720
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_00681720
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00681720
    FUN_004b4950_caller["FUN_004b4950"]
    FUN_004b4950_caller --> FUN_00681720
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_00681720
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_00681720
    FUN_004b13d0_caller["FUN_004b13d0"]
    FUN_004b13d0_caller --> FUN_00681720
    FUN_0066b300_caller["FUN_0066b300"]
    FUN_0066b300_caller --> FUN_00681720
    FUN_004b1050_caller["FUN_004b1050"]
    FUN_004b1050_caller --> FUN_00681720
    FUN_00566da0_caller["FUN_00566da0"]
    FUN_00566da0_caller --> FUN_00681720
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_00681720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_004b11d0` | `—` | `0x4b11d0` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0066af6b` | `—` | `0x66af6b` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_004b4950` | `—` | `0x4b4950` |
| `FUN_004c3f10` | `—` | `0x4c3f10` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_004b13d0` | `—` | `0x4b13d0` |
| `FUN_0066b300` | `—` | `0x66b300` |
| `FUN_004b1050` | `—` | `0x4b1050` |
| `FUN_00566da0` | `—` | `0x566da0` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |
| `FUN_004b1330` | `—` | `0x4b1330` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_00652900` | `—` | `0x652900` |
| `FUN_004c3876` | `—` | `0x4c3876` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_00603e70` | `—` | `0x603e70` |
| `FUN_0042a750` | `—` | `0x42a750` |
| `FUN_0061a1d0` | `—` | `0x61a1d0` |
| `FUN_006085e0` | `—` | `0x6085e0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_004b4709` | `—` | `0x4b4709` |
| `FUN_00603570` | `—` | `0x603570` |
| `FUN_00428990` | `—` | `0x428990` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

## Reference Graph

**Incoming:** 76 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c40f4` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38a7` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6086ad` | FUN_006085e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523e66` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523e94` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be9d1` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be9e7` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8dae` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8dc0` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c035c` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c036e` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c03a6` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3ab1` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3ac3` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b470c` | FUN_004b4709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b471e` | FUN_004b4709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3789` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b37a2` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a807` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a860` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a872` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742571` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74258b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598fa1` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598fb3` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1cd1` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1d2e` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1d40` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603f29` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6060e4` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6035f1` | FUN_00603570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a1fe` | FUN_0061a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b308a` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cbd4` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65296a` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66af72` | FUN_0066af6b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66afb0` | FUN_0066af6b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66febb` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66fed1` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b384` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b39a` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601f2e` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5adf` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5af7` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe3a2` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe3b6` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525583` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52559b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52575c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525774` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525796` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af576` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0c0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1077` | FUN_004b1050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1349` | FUN_004b1330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b13df` | FUN_004b13d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3908` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3921` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b49fe` | FUN_004b4950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f00` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f12` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68877c` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68878e` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428a4a` | FUN_00428990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aa4f` | FUN_0042a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570392` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570557` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707cb` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a58` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566e2f` | FUN_00566da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4210c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1262` | FUN_004b11d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
