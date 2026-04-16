# Function: `FUN_0059bbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bbb0` |
| **Signature** | `undefined FUN_0059bbb0(void)` |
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
    BB0["Block 0\n0x59bbb0\n0x59bbb5"]
    BB1["Block 1\n0x59bbb7\n0x59bbb8"]
    BB2["Block 2\n0x59bbbd\n0x59bbbd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bbb0 | 0x59bbb5 | 0 | 2 |
| 1 | 0x59bbb7 | 0x59bbb8 | 1 | 1 |
| 2 | 0x59bbbd | 0x59bbbd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ad70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bbb0["FUN_0059bbb0"]
    FUN_006cfac0_caller["FUN_006cfac0"]
    FUN_006cfac0_caller --> FUN_0059bbb0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059bbb0
    FUN_006f49a0_caller["FUN_006f49a0"]
    FUN_006f49a0_caller --> FUN_0059bbb0
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_0059bbb0
    FUN_006afa20_caller["FUN_006afa20"]
    FUN_006afa20_caller --> FUN_0059bbb0
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_0059bbb0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_0059bbb0
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_0059bbb0
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_0059bbb0
    FUN_006af910_caller["FUN_006af910"]
    FUN_006af910_caller --> FUN_0059bbb0
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_0059bbb0
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059bbb0
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_0059bbb0
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059bbb0
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_0059bbb0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0059bbb0
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059bbb0
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059bbb0 -->|"call"| FUN_0059ad70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_006afa20` | `—` | `0x6afa20` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006af910` | `—` | `0x6af910` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_00533170` | `—` | `0x533170` |
| `FUN_006cead0` | `—` | `0x6cead0` |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_007227b0` | `—` | `0x7227b0` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59bbb8` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x725a73` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533207` | FUN_00533170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b12ae` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df6f7` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df874` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afae5` | FUN_006afa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b17b9` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd953` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bda53` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdaea` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb94` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc69` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc9e` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd35` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdde7` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe320` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe742` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a99a` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e05` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0ef6` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f8d` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1037` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1114` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c11c6` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c12ed` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c135c` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c13cb` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c143a` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5751` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c57be` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c582b` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5898` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9716` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c980a` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c98c4` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a25` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a4a` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b2c` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b51` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c41` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca633` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbb81` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4e68` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cebeb` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cec6a` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cece1` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac22d` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac3a4` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac6cf` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac7a1` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb69` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa012` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbcaf` | FUN_006dbbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfc3c` | FUN_006cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1482` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72130c` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214ef` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721566` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaafe` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af9f0` | FUN_006af910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3711` | FUN_006a3670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3647` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a350d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d85` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cad5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f660b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3828` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7227da` | FUN_007227b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722423` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7225cc` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
