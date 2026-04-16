# Function: `FUN_00710d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710d50` |
| **Signature** | `undefined FUN_00710d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x710d50\n0x710d82"]
    BB1["Block 1\n0x710d90\n0x710db6"]
    BB2["Block 2\n0x710dbc\n0x710dee"]
    BB3["Block 3\n0x710df2\n0x710f8f"]
    BB4["Block 4\n0x710fa1\n0x710fb7"]
    BB5["Block 5\n0x710fbd\n0x7110db"]
    BB6["Block 6\n0x7110de\n0x7110eb"]
    BB7["Block 7\n0x7110f1\n0x7110f4"]
    BB8["Block 8\n0x7110f6\n0x7110f8"]
    BB9["Block 9\n0x7110fa\n0x711125"]
    BB10["Block 10\n0x711127\n0x71113d"]
    BB11["Block 11\n0x711142\n0x711148"]
    BB12["Block 12\n0x71114e\n0x711159"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710d50 | 0x710d82 | 0 | 2 |
| 1 | 0x710d90 | 0x710db6 | 2 | 2 |
| 2 | 0x710dbc | 0x710dee | 1 | 1 |
| 3 | 0x710df2 | 0x710f8f | 2 | 2 |
| 4 | 0x710fa1 | 0x710fb7 | 2 | 2 |
| 5 | 0x710fbd | 0x7110db | 1 | 1 |
| 6 | 0x7110de | 0x7110eb | 2 | 2 |
| 7 | 0x7110f1 | 0x7110f4 | 1 | 2 |
| 8 | 0x7110f6 | 0x7110f8 | 1 | 2 |
| 9 | 0x7110fa | 0x711125 | 1 | 2 |
| 10 | 0x711127 | 0x71113d | 1 | 1 |
| 11 | 0x711142 | 0x711148 | 2 | 1 |
| 12 | 0x71114e | 0x711159 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_7c` | local | 3 |
| `iVar2` | local | 1 |
| `iVar22` | local | 1 |
| `iVar23` | local | 1 |
| `iVar24` | local | 5 |
| `iVar26` | local | 3 |
| `iVar27` | local | 6 |
| `iVar28` | local | 6 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `puVar30` | local | 5 |
| `sVar25` | local | 2 |
| `uVar1` | local | 1 |
| `uVar10` | local | 2 |
| `uVar11` | local | 2 |
| `uVar12` | local | 2 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 1 |
| `uVar17` | local | 1 |
| `uVar18` | local | 1 |
| `uVar19` | local | 1 |
| `uVar20` | local | 1 |
| `uVar21` | local | 1 |
| `uVar29` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x710cc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00710d50["FUN_00710d50"]
    FUN_007113b0_caller["FUN_007113b0"]
    FUN_007113b0_caller --> FUN_00710d50
    FUN_00710cc0_callee["FUN_00710cc0"]
    FUN_00710d50 -->|"call"| FUN_00710cc0_callee
    FUN_00710cc0_callee["FUN_00710cc0"]
    FUN_00710d50 -->|"call"| FUN_00710cc0_callee
    None_callee[""]
    FUN_00710d50 --->|"indirect"| None_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00710d50 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00710d50 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00710d50 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00710d50 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007113b0` | `—` | `0x7113b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00710cc0` | `—` | `0x710cc0` | `0x710e82` | No | No |  |
| `FUN_00710cc0` | `—` | `0x710cc0` | `0x71101b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x711102` | Yes | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x711105` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x71111b` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x711135` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x71113d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7114d8` | FUN_007113b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71150e` | FUN_007113b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
