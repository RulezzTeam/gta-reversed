# Function: `FUN_00691470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691470` |
| **Signature** | `undefined FUN_00691470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x691470\n0x6914dd"]
    BB1["Block 1\n0x6914df\n0x6914ed"]
    BB2["Block 2\n0x6914f0\n0x6914f4"]
    BB3["Block 3\n0x6914f6\n0x691500"]
    BB4["Block 4\n0x691505\n0x69154d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691470 | 0x6914dd | 0 | 2 |
| 1 | 0x6914df | 0x6914ed | 1 | 1 |
| 2 | 0x6914f0 | 0x6914f4 | 2 | 2 |
| 3 | 0x6914f6 | 0x691500 | 1 | 1 |
| 4 | 0x691505 | 0x69154d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 7 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined1 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bf, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d42f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691470["FUN_00691470"]
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00691470
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00691470 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00691470 -->|"call"| FUN_00571b70_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00691470 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d42f0_callee["FUN_004d42f0"]
    FUN_00691470 -->|"call"| FUN_004d42f0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00691470 -->|"call"| FUN_004d3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156b440` | `—` | `0x156b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69148e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x691500` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x691511` | No | Yes | FUN_004017fa |
| `FUN_004d42f0` | `—` | `0x4d42f0` | `0x69151f` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x691533` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156b5c3` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
