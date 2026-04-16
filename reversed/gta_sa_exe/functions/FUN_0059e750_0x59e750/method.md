# Function: `FUN_0059e750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e750` |
| **Signature** | `undefined FUN_0059e750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x59e750\n0x59e762"]
    BB1["Block 1\n0x59e768\n0x59e76c"]
    BB2["Block 2\n0x59e772\n0x59e782"]
    BB3["Block 3\n0x59e997\n0x59e9a0"]
    BB4["Block 4\n0x59e788\n0x59e7e7"]
    BB5["Block 5\n0x59e822\n0x59e8cb"]
    BB6["Block 6\n0x59e7e9\n0x59e81d"]
    BB7["Block 7\n0x59e8cf\n0x59e8fe"]
    BB8["Block 8\n0x59e975\n0x59e984"]
    BB9["Block 9\n0x59e900\n0x59e92f"]
    BB10["Block 10\n0x59e931\n0x59e941"]
    BB11["Block 11\n0x59e943\n0x59e953"]
    BB12["Block 12\n0x59e98b\n0x59e994"]
    BB13["Block 13\n0x59e955\n0x59e972"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e750 | 0x59e762 | 0 | 2 |
| 1 | 0x59e768 | 0x59e76c | 1 | 2 |
| 2 | 0x59e772 | 0x59e782 | 1 | 2 |
| 3 | 0x59e997 | 0x59e9a0 | 3 | 0 |
| 4 | 0x59e788 | 0x59e7e7 | 1 | 2 |
| 5 | 0x59e822 | 0x59e8cb | 1 | 1 |
| 6 | 0x59e7e9 | 0x59e81d | 1 | 1 |
| 7 | 0x59e8cf | 0x59e8fe | 2 | 2 |
| 8 | 0x59e975 | 0x59e984 | 1 | 1 |
| 9 | 0x59e900 | 0x59e92f | 1 | 2 |
| 10 | 0x59e931 | 0x59e941 | 1 | 2 |
| 11 | 0x59e943 | 0x59e953 | 1 | 2 |
| 12 | 0x59e98b | 0x59e994 | 4 | 0 |
| 13 | 0x59e955 | 0x59e972 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_1c` | local | 7 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 8 |
| `fStack_38` | local | 8 |
| `fStack_3c` | local | 8 |
| `fStack_40` | local | 8 |
| `fStack_44` | local | 8 |
| `fStack_48` | local | 6 |
| `fStack_4c` | local | 6 |
| `fStack_50` | local | 6 |
| `fVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 2 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `pcVar1` | local | 1 |
| `pfVar6` | local | 3 |
| `puVar9` | local | 1 |
| `uStack_14` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_24` | local | 7 |
| `uVar7` | local | 5 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59d7f0, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x59d570, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000019c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x100001e8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001f0, 4) |
| global_write | addr: (unique, 0x100001f4, 4) |
| global_write | addr: (unique, 0x10000208, 4) |
| global_write | addr: (unique, 0x1000020c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001d8, 4) |
| global_write | addr: (unique, 0x100001dc, 4) |
| global_write | addr: (unique, 0x100001e0, 4) |
| global_write | addr: (unique, 0x100001e4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e750["FUN_0059e750"]
    FUN_0059e9b0_caller["FUN_0059e9b0"]
    FUN_0059e9b0_caller --> FUN_0059e750
    FUN_0059d7f0_callee["FUN_0059d7f0"]
    FUN_0059e750 -->|"call"| FUN_0059d7f0_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_0059e750 -->|"call"| FUN_007f0990_callee
    FUN_0059d570_callee["FUN_0059d570"]
    FUN_0059e750 -->|"call"| FUN_0059d570_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0059e750 -->|"call"| FUN_0059c890_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0059e750 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e9b0` | `—` | `0x59e9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059d7f0` | `—` | `0x59d7f0` | `0x59e790` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x59e799` | No | No |  |
| `FUN_0059d570` | `—` | `0x59d570` | `0x59e7b0` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x59e8b3` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x59e8f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e9e7` | FUN_0059e9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
