# Function: `FUN_0061d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61d0b0` |
| **Signature** | `undefined FUN_0061d0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x61d0b0\n0x61d112"]
    BB1["Block 1\n0x61d1ec\n0x61d224"]
    BB2["Block 2\n0x61d118\n0x61d1ea"]
    BB3["Block 3\n0x61d22a\n0x61d243"]
    BB4["Block 4\n0x61d245\n0x61d28c"]
    BB5["Block 5\n0x61d291\n0x61d2a4"]
    BB6["Block 6\n0x61d2aa\n0x61d2b7"]
    BB7["Block 7\n0x61d2c0\n0x61d2cb"]
    BB8["Block 8\n0x61d2cd\n0x61d30e"]
    BB9["Block 9\n0x61d313\n0x61d33c"]
    BB10["Block 10\n0x61d342\n0x61d351"]
    BB11["Block 11\n0x61d353\n0x61d36b"]
    BB12["Block 12\n0x61d370\n0x61d382"]
    BB13["Block 13\n0x61d384\n0x61d38f"]
    BB14["Block 14\n0x61d394\n0x61d3f6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61d0b0 | 0x61d112 | 0 | 2 |
| 1 | 0x61d1ec | 0x61d224 | 1 | 1 |
| 2 | 0x61d118 | 0x61d1ea | 1 | 1 |
| 3 | 0x61d22a | 0x61d243 | 2 | 2 |
| 4 | 0x61d245 | 0x61d28c | 1 | 1 |
| 5 | 0x61d291 | 0x61d2a4 | 2 | 2 |
| 6 | 0x61d2aa | 0x61d2b7 | 1 | 1 |
| 7 | 0x61d2c0 | 0x61d2cb | 2 | 2 |
| 8 | 0x61d2cd | 0x61d30e | 1 | 1 |
| 9 | 0x61d313 | 0x61d33c | 2 | 2 |
| 10 | 0x61d342 | 0x61d351 | 2 | 2 |
| 11 | 0x61d353 | 0x61d36b | 1 | 1 |
| 12 | 0x61d370 | 0x61d382 | 2 | 2 |
| 13 | 0x61d384 | 0x61d38f | 1 | 1 |
| 14 | 0x61d394 | 0x61d3f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 6 |
| `fStack_a8` | local | 3 |
| `fVar4` | local | 1 |
| `iStack_38` | local | 14 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piStack_2c` | local | 28 |
| `ppuStack_18` | local | 6 |
| `ppuStack_5c` | local | 27 |
| `ppuStack_6c` | local | 28 |
| `ppuStack_80` | local | 29 |
| `ppuStack_88` | local | 26 |
| `ppuStack_8c` | local | 29 |
| `ppuStack_ac` | local | 3 |
| `ppuVar1` | local | 1 |
| `puStack_8` | local | 26 |
| `pvStack_68` | local | 26 |
| `pvStack_c` | local | 26 |
| `uStack_14` | local | 6 |
| `uStack_28` | local | 24 |
| `uStack_3c` | local | 20 |
| `uStack_4` | local | 26 |
| `uStack_44` | local | 29 |
| `uStack_4c` | local | 25 |
| `uStack_50` | local | 24 |
| `uStack_54` | local | 24 |
| `uStack_58` | local | 24 |
| `uStack_60` | local | 27 |
| `uStack_64` | local | 27 |
| `uStack_84` | local | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c740, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x4b18d0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| call_arg | callee: (ram, 0x4b18d0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| global_write | addr: (unique, 0x100002bc, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x49f670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061d0b0["FUN_0061d0b0"]
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0061d0b0
    FUN_0061c740_callee["FUN_0061c740"]
    FUN_0061d0b0 -->|"call"| FUN_0061c740_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0061d0b0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0061d0b0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0061d0b0 -->|"call"| FUN_007c5120_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_0061d0b0 -->|"call"| thunk_FUN_0040742c_callee
    None_callee[""]
    FUN_0061d0b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0061d0b0 --->|"indirect"| None_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0061d0b0 -->|"call"| FUN_00532010_callee
    FUN_004b18d0_callee["FUN_004b18d0"]
    FUN_0061d0b0 -->|"call"| FUN_004b18d0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0061d0b0 -->|"call"| FUN_004ab420_callee
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_0061d0b0 -->|"call"| FUN_004b1990_callee
    FUN_004b18d0_callee["FUN_004b18d0"]
    FUN_0061d0b0 -->|"call"| FUN_004b18d0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0061d0b0 -->|"call"| FUN_004ab420_callee
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_0061d0b0 -->|"call"| FUN_004b1990_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061d0b0 -->|"call"| FUN_00571b70_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0061d0b0 -->|"call"| FUN_004e69f0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061d0b0 -->|"call"| FUN_004e2bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061c740` | `—` | `0x61c740` | `0x61d0eb` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x61d134` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x61d13e` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x61d149` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x61d1a9` | No | Yes | FUN_0040742c |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61d1e0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61d224` | Yes | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x61d22e` | No | No |  |
| `FUN_004b18d0` | `—` | `0x4b18d0` | `0x61d24d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x61d277` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x61d28c` | No | No |  |
| `FUN_004b18d0` | `—` | `0x4b18d0` | `0x61d2d5` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x61d2f9` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x61d30e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61d36b` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x61d38f` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61d3c3` | No | No |  |
| `FUN_0049f670` | `—` | `0x49f670` | `0x61d3df` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624577` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66412c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
