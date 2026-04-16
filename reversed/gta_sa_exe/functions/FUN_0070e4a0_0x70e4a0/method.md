# Function: `FUN_0070e4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e4a0` |
| **Signature** | `undefined FUN_0070e4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x70e4a0\n0x70e53b"]
    BB1["Block 1\n0x70e540\n0x70e54f"]
    BB2["Block 2\n0x70e551\n0x70e567"]
    BB3["Block 3\n0x70e56b\n0x70e576"]
    BB4["Block 4\n0x70e578\n0x70e594"]
    BB5["Block 5\n0x70e598\n0x70e5a7"]
    BB6["Block 6\n0x70e5a9\n0x70e5bf"]
    BB7["Block 7\n0x70e5c3\n0x70e5cc"]
    BB8["Block 8\n0x70e5ce\n0x70e5e8"]
    BB9["Block 9\n0x70e5ec\n0x70e5f2"]
    BB10["Block 10\n0x70e5f8\n0x70e76a"]
    BB11["Block 11\n0x70e774\n0x70e777"]
    BB12["Block 12\n0x70e76c\n0x70e76f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e4a0 | 0x70e53b | 0 | 1 |
| 1 | 0x70e540 | 0x70e54f | 2 | 2 |
| 2 | 0x70e551 | 0x70e567 | 1 | 1 |
| 3 | 0x70e56b | 0x70e576 | 2 | 2 |
| 4 | 0x70e578 | 0x70e594 | 1 | 1 |
| 5 | 0x70e598 | 0x70e5a7 | 2 | 2 |
| 6 | 0x70e5a9 | 0x70e5bf | 1 | 1 |
| 7 | 0x70e5c3 | 0x70e5cc | 2 | 2 |
| 8 | 0x70e5ce | 0x70e5e8 | 1 | 1 |
| 9 | 0x70e5ec | 0x70e5f2 | 2 | 2 |
| 10 | 0x70e5f8 | 0x70e76a | 1 | 2 |
| 11 | 0x70e774 | 0x70e777 | 1 | 0 |
| 12 | 0x70e76c | 0x70e76f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_20` | local | 7 |
| `afStack_30` | local | 7 |
| `afStack_40` | local | 7 |
| `bStack0000001a` | local | 2 |
| `fVar1` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `sVar2` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | undefined4 |
| parameter | param_9 | short |
| parameter | param_11 | undefined1 |
| parameter | param_6 | byte |
| parameter | param_5 | float |
| parameter | param_8 | byte |
| parameter | param_7 | byte |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0070e4a0["FUN_0070e4a0"]
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0070e4a0
    FUN_006fb630_caller["FUN_006fb630"]
    FUN_006fb630_caller --> FUN_0070e4a0
    FUN_007154b0_caller["FUN_007154b0"]
    FUN_007154b0_caller --> FUN_0070e4a0
    FUN_0070cf20_callee["FUN_0070cf20"]
    FUN_0070e4a0 -->|"call"| FUN_0070cf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_007154b0` | `—` | `0x7154b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x70e76f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fb9a6` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713f0f` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714371` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715edf` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
