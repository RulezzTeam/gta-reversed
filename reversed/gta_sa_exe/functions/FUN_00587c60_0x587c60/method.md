# Function: `FUN_00587c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587c60` |
| **Signature** | `undefined FUN_00587c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x587c60\n0x587c6d"]
    BB1["Block 1\n0x587c72\n0x587c84"]
    BB2["Block 2\n0x587c86\n0x587c8c"]
    BB3["Block 3\n0x587c8e\n0x587c92"]
    BB4["Block 4\n0x587c94\n0x587c99"]
    BB5["Block 5\n0x587c9b\n0x587cc1"]
    BB6["Block 6\n0x587cc7\n0x587ccf"]
    BB7["Block 7\n0x587cd1\n0x587cd4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587c60 | 0x587c6d | 0 | 1 |
| 1 | 0x587c72 | 0x587c84 | 2 | 2 |
| 2 | 0x587c86 | 0x587c8c | 1 | 2 |
| 3 | 0x587c8e | 0x587c92 | 1 | 2 |
| 4 | 0x587c94 | 0x587c99 | 1 | 2 |
| 5 | 0x587c9b | 0x587cc1 | 1 | 1 |
| 6 | 0x587cc7 | 0x587ccf | 5 | 2 |
| 7 | 0x587cd1 | 0x587cd4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587c60["FUN_00587c60"]
    FUN_00739a40_caller["FUN_00739a40"]
    FUN_00739a40_caller --> FUN_00587c60
    FUN_00456a70_caller["FUN_00456a70"]
    FUN_00456a70_caller --> FUN_00587c60
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_00587c60
    FUN_00456e60_caller["FUN_00456e60"]
    FUN_00456e60_caller --> FUN_00587c60
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_00587c60
    FUN_00739860_caller["FUN_00739860"]
    FUN_00739860_caller --> FUN_00587c60
    FUN_005e7b70_caller["FUN_005e7b70"]
    FUN_005e7b70_caller --> FUN_00587c60
    FUN_007399b9_caller["FUN_007399b9"]
    FUN_007399b9_caller --> FUN_00587c60
    FUN_005f80d0_caller["FUN_005f80d0"]
    FUN_005f80d0_caller --> FUN_00587c60
    FUN_005e4500_caller["FUN_005e4500"]
    FUN_005e4500_caller --> FUN_00587c60
    FUN_007388f0_caller["FUN_007388f0"]
    FUN_007388f0_caller --> FUN_00587c60
    FUN_00456de0_caller["FUN_00456de0"]
    FUN_00456de0_caller --> FUN_00587c60
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00587c60
    FUN_004556ca_caller["FUN_004556ca"]
    FUN_004556ca_caller --> FUN_00587c60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739a40` | `—` | `0x739a40` |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_00456e60` | `—` | `0x456e60` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_00739860` | `—` | `0x739860` |
| `FUN_005e7b70` | `—` | `0x5e7b70` |
| `FUN_007399b9` | `—` | `0x7399b9` |
| `FUN_005f80d0` | `—` | `0x5f80d0` |
| `FUN_005e4500` | `—` | `0x5e4500` |
| `FUN_007388f0` | `—` | `0x7388f0` |
| `FUN_00456de0` | `—` | `0x456de0` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_004556ca` | `—` | `0x4556ca` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f735` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e86e0` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f812e` | FUN_005f80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2bb2` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e91` | FUN_00456e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4556e1` | FUN_004556ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739a11` | FUN_007399b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4564` | FUN_005e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739ac3` | FUN_00739a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c19` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7c88` | FUN_005e7b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e0f` | FUN_00456de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739974` | FUN_00739860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738af9` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
