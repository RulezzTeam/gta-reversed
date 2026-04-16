# Function: `FUN_005d6850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6850` |
| **Signature** | `undefined FUN_005d6850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6850\n0x5d68e5"]
    BB1["Block 1\n0x5d68eb\n0x5d6922"]
    BB2["Block 2\n0x5d6926\n0x5d6bec"]
    BB3["Block 3\n0x5d6bfc\n0x5d6bfe"]
    BB4["Block 4\n0x5d6c04\n0x5d6c2c"]
    BB5["Block 5\n0x5d6c30\n0x5d6cf0"]
    BB6["Block 6\n0x5d6cf6\n0x5d6d0a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6850 | 0x5d68e5 | 0 | 2 |
| 1 | 0x5d68eb | 0x5d6922 | 1 | 1 |
| 2 | 0x5d6926 | 0x5d6bec | 2 | 2 |
| 3 | 0x5d6bfc | 0x5d6bfe | 2 | 2 |
| 4 | 0x5d6c04 | 0x5d6c2c | 1 | 1 |
| 5 | 0x5d6c30 | 0x5d6cf0 | 2 | 2 |
| 6 | 0x5d6cf6 | 0x5d6d0a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 7 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar8` | local | 6 |
| `uVar4` | local | 20 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x74c7d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d6850["FUN_005d6850"]
    FUN_005d7211_caller["FUN_005d7211"]
    FUN_005d7211_caller --> FUN_005d6850
    FUN_0074c7d0_callee["FUN_0074c7d0"]
    FUN_005d6850 -->|"call"| FUN_0074c7d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d6850 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7211` | `—` | `0x5d7211` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x5d6892` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6948` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6975` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d69a7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d69d0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d69f9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6a23` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6a4d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6a77` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6aa1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6acb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6af5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6b1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6b49` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6b73` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6b9d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6bc7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6c52` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6c7f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6cb1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d6cdb` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5d6cfb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7294` | FUN_005d7211 | — | UNCONDITIONAL_CALL | Yes | Yes |
