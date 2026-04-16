# Function: `FUN_00814270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814270` |
| **Signature** | `undefined FUN_00814270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x814270\n0x81429b"]
    BB1["Block 1\n0x814365\n0x814388"]
    BB2["Block 2\n0x81443a\n0x814459"]
    BB3["Block 3\n0x81438e\n0x814439"]
    BB4["Block 4\n0x8142a1\n0x814364"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x814270 | 0x81429b | 0 | 2 |
| 1 | 0x814365 | 0x814388 | 1 | 2 |
| 2 | 0x81443a | 0x814459 | 1 | 0 |
| 3 | 0x81438e | 0x814439 | 1 | 0 |
| 4 | 0x8142a1 | 0x814364 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_98` | local | 2 |
| `fStack_9c` | local | 2 |
| `fStack_a0` | local | 2 |
| `fStack_a8` | local | 2 |
| `fStack_ac` | local | 2 |
| `fStack_b0` | local | 2 |
| `fStack_b8` | local | 14 |
| `fStack_bc` | local | 14 |
| `fStack_c0` | local | 14 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar2` | local | 1 |
| `uStack_84` | local | 2 |
| `uStack_88` | local | 5 |
| `uStack_8c` | local | 5 |
| `uStack_90` | local | 5 |
| `uStack_94` | local | 2 |
| `uStack_a4` | local | 2 |
| `uStack_b4` | local | 5 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x4c9f70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7fa390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7fa390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fa390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00814270["FUN_00814270"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_00814270
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_00814270
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00814270 -->|"call"| FUN_007fde70_callee
    FUN_004c9f70_callee["FUN_004c9f70"]
    FUN_00814270 -->|"call"| FUN_004c9f70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00814270 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00814270 -->|"call"| FUN_007fc340_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00814270 -->|"call"| FUN_007f0990_callee
    FUN_007fa390_callee["FUN_007fa390"]
    FUN_00814270 -->|"call"| FUN_007fa390_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00814270 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00814270 -->|"call"| FUN_007fc340_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00814270 -->|"call"| FUN_007f0990_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00814270 -->|"call"| FUN_007f0990_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00814270 -->|"call"| FUN_007f2070_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00814270 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00814270 -->|"call"| FUN_007f18b0_callee
    FUN_007fa390_callee["FUN_007fa390"]
    FUN_00814270 -->|"call"| FUN_007fa390_callee
    FUN_007fa390_callee["FUN_007fa390"]
    FUN_00814270 -->|"call"| FUN_007fa390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x814289` | No | No |  |
| `FUN_004c9f70` | `—` | `0x4c9f70` | `0x814291` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8142a6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8142b3` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x8142c4` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x81434e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81436a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814377` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x81439a` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x8143a2` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x8143ad` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x8143bd` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x814412` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x814423` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x814443` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97b24` | `0xc97b24` | .data | 17 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8145f5` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813cbb` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813d71` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e3c` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813ed3` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81400e` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
