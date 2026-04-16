# Function: `FUN_00509ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509ae0` |
| **Signature** | `undefined FUN_00509ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x509ae0\n0x509af4"]
    BB1["Block 1\n0x509b07\n0x509b07"]
    BB2["Block 2\n0x509b10\n0x509b21"]
    BB3["Block 3\n0x509b2e\n0x509b2e"]
    BB4["Block 4\n0x509b30\n0x509b41"]
    BB5["Block 5\n0x509b43\n0x509b66"]
    BB6["Block 6\n0x509b6c\n0x509b6c"]
    BB7["Block 7\n0x509b68\n0x509b6a"]
    BB8["Block 8\n0x509b6e\n0x509b7b"]
    BB9["Block 9\n0x509b7d\n0x509b84"]
    BB10["Block 10\n0x509b8a\n0x509b95"]
    BB11["Block 11\n0x509b97\n0x509b9e"]
    BB12["Block 12\n0x509ba0\n0x509ba2"]
    BB13["Block 13\n0x509b86\n0x509b88"]
    BB14["Block 14\n0x509ba6\n0x509bb7"]
    BB15["Block 15\n0x509bc6\n0x509bd2"]
    BB16["Block 16\n0x509bb9\n0x509bc5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509ae0 | 0x509af4 | 0 | 2 |
| 1 | 0x509b07 | 0x509b07 | 2 | 2 |
| 2 | 0x509b10 | 0x509b21 | 1 | 1 |
| 3 | 0x509b2e | 0x509b2e | 2 | 2 |
| 4 | 0x509b30 | 0x509b41 | 1 | 1 |
| 5 | 0x509b43 | 0x509b66 | 2 | 2 |
| 6 | 0x509b6c | 0x509b6c | 1 | 1 |
| 7 | 0x509b68 | 0x509b6a | 1 | 1 |
| 8 | 0x509b6e | 0x509b7b | 2 | 2 |
| 9 | 0x509b7d | 0x509b84 | 1 | 2 |
| 10 | 0x509b8a | 0x509b95 | 2 | 2 |
| 11 | 0x509b97 | 0x509b9e | 1 | 2 |
| 12 | 0x509ba0 | 0x509ba2 | 1 | 1 |
| 13 | 0x509b86 | 0x509b88 | 1 | 1 |
| 14 | 0x509ba6 | 0x509bb7 | 4 | 2 |
| 15 | 0x509bc6 | 0x509bd2 | 1 | 0 |
| 16 | 0x509bb9 | 0x509bc5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 5 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_5 | float |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509ae0["FUN_00509ae0"]
    FUN_0050a4f0_caller["FUN_0050a4f0"]
    FUN_0050a4f0_caller --> FUN_00509ae0
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_00509ae0
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_00509ae0
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00509ae0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00509ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_005105c0` | `—` | `0x5105c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528d04` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529155` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510959` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5147f0` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a72b` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
