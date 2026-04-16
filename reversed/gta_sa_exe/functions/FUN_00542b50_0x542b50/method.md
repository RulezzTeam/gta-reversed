# Function: `FUN_00542b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542b50` |
| **Signature** | `undefined FUN_00542b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x542b50\n0x542b73"]
    BB1["Block 1\n0x542b75\n0x542b75"]
    BB2["Block 2\n0x542b7d\n0x542b7f"]
    BB3["Block 3\n0x542b81\n0x542bbe"]
    BB4["Block 4\n0x542bc1\n0x542bc6"]
    BB5["Block 5\n0x542bcc\n0x542bd2"]
    BB6["Block 6\n0x542bd8\n0x542bfc"]
    BB7["Block 7\n0x542c20\n0x542c48"]
    BB8["Block 8\n0x542bfe\n0x542c1e"]
    BB9["Block 9\n0x542c4c\n0x542c50"]
    BB10["Block 10\n0x542c52\n0x542c60"]
    BB11["Block 11\n0x542c66\n0x542cd4"]
    BB12["Block 12\n0x542cd7\n0x542cdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542b50 | 0x542b73 | 0 | 2 |
| 1 | 0x542b75 | 0x542b75 | 1 | 1 |
| 2 | 0x542b7d | 0x542b7f | 2 | 2 |
| 3 | 0x542b81 | 0x542bbe | 1 | 1 |
| 4 | 0x542bc1 | 0x542bc6 | 2 | 2 |
| 5 | 0x542bcc | 0x542bd2 | 1 | 2 |
| 6 | 0x542bd8 | 0x542bfc | 1 | 2 |
| 7 | 0x542c20 | 0x542c48 | 1 | 1 |
| 8 | 0x542bfe | 0x542c1e | 1 | 1 |
| 9 | 0x542c4c | 0x542c50 | 2 | 2 |
| 10 | 0x542c52 | 0x542c60 | 1 | 1 |
| 11 | 0x542c66 | 0x542cd4 | 2 | 1 |
| 12 | 0x542cd7 | 0x542cdb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 6 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `param_7` | param | 6 |
| `pfVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_7 | char |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542b50["FUN_00542b50"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00542b50
    FUN_00543c90_caller["FUN_00543c90"]
    FUN_00543c90_caller --> FUN_00542b50
    FUN_00542fe0_caller["FUN_00542fe0"]
    FUN_00542fe0_caller --> FUN_00542b50
    FUN_00543d60_caller["FUN_00543d60"]
    FUN_00543d60_caller --> FUN_00542b50
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00542b50
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_00542b50
    FUN_006e0050_caller["FUN_006e0050"]
    FUN_006e0050_caller --> FUN_00542b50
    FUN_00544d50_caller["FUN_00544d50"]
    FUN_00544d50_caller --> FUN_00542b50
    FUN_00543e90_caller["FUN_00543e90"]
    FUN_00543e90_caller --> FUN_00542b50
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_00542b50
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_00542b50
    FUN_006dfc5d_caller["FUN_006dfc5d"]
    FUN_006dfc5d_caller --> FUN_00542b50
    FUN_00543890_caller["FUN_00543890"]
    FUN_00543890_caller --> FUN_00542b50
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00542b50
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00542b50
    FUN_005435c0_caller["FUN_005435c0"]
    FUN_005435c0_caller --> FUN_00542b50
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_00542b50
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00542b50 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542b50 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_00543c90` | `—` | `0x543c90` |
| `FUN_00542fe0` | `—` | `0x542fe0` |
| `FUN_00543d60` | `—` | `0x543d60` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00543e90` | `—` | `0x543e90` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_00543890` | `—` | `0x543890` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x542c30` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542c95` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543bee` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543864` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545472` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548e41` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549087` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54966d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549a1a` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a1ea` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a240` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a749` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aa6f` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b2e0` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b945` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b9d6` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f12ca` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567f68` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd07` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c002` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543071` | FUN_00542fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d544` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543d4b` | FUN_00543c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543e74` | FUN_00543d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54409b` | FUN_00543e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aef37` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0015` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e03ea` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544270` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547910` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5479ce` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8abc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472504` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
