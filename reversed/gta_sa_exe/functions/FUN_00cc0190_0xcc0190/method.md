# Function: `FUN_00cc0190`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0190` |
| **Signature** | `undefined FUN_00cc0190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0190\n0xcc01b8"]
    BB1["Block 1\n0xcc01be\n0xcc01cc"]
    BB2["Block 2\n0xcc01ce\n0xcc01fc"]
    BB3["Block 3\n0xcc01fe\n0xcc0241"]
    BB4["Block 4\n0xcc0248\n0xcc025c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0190 | 0xcc01b8 | 0 | 2 |
| 1 | 0xcc01be | 0xcc01cc | 1 | 2 |
| 2 | 0xcc01ce | 0xcc01fc | 1 | 2 |
| 3 | 0xcc01fe | 0xcc0241 | 1 | 1 |
| 4 | 0xcc0248 | 0xcc025c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x130188c, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbf050, 8) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0190["FUN_00cc0190"]
    None_callee[""]
    FUN_00cc0190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc0190 --->|"indirect"| None_callee
    FUN_00cbf050_callee["FUN_00cbf050"]
    FUN_00cc0190 -->|"call"| FUN_00cbf050_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cc0190 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cc0190 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x130188c, 4)` | `—` | `(ram, 0x130188c, 4)` | `0xcc01a2` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcc01ab` | Yes | No |  |
| `FUN_00cbf050` | `—` | `0xcbf050` | `0xcc01c2` | No | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcc01f0` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc024c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeb04` | FUN_00cbe630 | — | DATA | No | Yes |
