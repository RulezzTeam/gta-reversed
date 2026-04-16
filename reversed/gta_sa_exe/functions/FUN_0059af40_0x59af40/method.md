# Function: `FUN_0059af40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59af40` |
| **Signature** | `undefined FUN_0059af40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59af40\n0x59af76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59af40 | 0x59af76 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059af40["FUN_0059af40"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059af40
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_0059af40
    FUN_006c6520_caller["FUN_006c6520"]
    FUN_006c6520_caller --> FUN_0059af40
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059af40
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_0059af40
    FUN_0054f1b0_caller["FUN_0054f1b0"]
    FUN_0054f1b0_caller --> FUN_0059af40
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0059af40
    FUN_006cfac0_caller["FUN_006cfac0"]
    FUN_006cfac0_caller --> FUN_0059af40
    FUN_00712810_caller["FUN_00712810"]
    FUN_00712810_caller --> FUN_0059af40
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059af40
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_0059af40
    FUN_006a3670_caller["FUN_006a3670"]
    FUN_006a3670_caller --> FUN_0059af40
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_0059af40
    FUN_005d1ea0_caller["FUN_005d1ea0"]
    FUN_005d1ea0_caller --> FUN_0059af40
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059af40
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> FUN_0059af40
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_0059af40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_0054f1b0` | `—` | `0x54f1b0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `FUN_00712810` | `—` | `0x712810` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_005d1ea0` | `—` | `0x5d1ea0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54f1c5` | FUN_0054f1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1ecd` | FUN_005d1ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfae8` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfbdf` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc46` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7259c0` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56623d` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737d59` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737ea4` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737fea` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b12a5` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592bfc` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c6c` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462619` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a189d` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdaa1` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe2d6` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe6bb` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a969` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f44` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfc33` | FUN_006cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f764d` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3708` | FUN_006a3670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a363e` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3504` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cad55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6602` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6767` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71288f` | FUN_00712810 | — | UNCONDITIONAL_CALL | Yes | Yes |
