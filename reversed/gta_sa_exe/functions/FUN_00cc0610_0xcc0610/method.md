# Function: `FUN_00cc0610`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0610` |
| **Signature** | `undefined FUN_00cc0610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0610\n0xcc064c"]
    BB1["Block 1\n0xcc064e\n0xcc065c"]
    BB2["Block 2\n0xcc065e\n0xcc0667"]
    BB3["Block 3\n0xcc0669\n0xcc066d"]
    BB4["Block 4\n0xcc066f\n0xcc067a"]
    BB5["Block 5\n0xcc067c\n0xcc06a7"]
    BB6["Block 6\n0xcc06aa\n0xcc06be"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0610 | 0xcc064c | 0 | 2 |
| 1 | 0xcc064e | 0xcc065c | 1 | 2 |
| 2 | 0xcc065e | 0xcc0667 | 1 | 2 |
| 3 | 0xcc0669 | 0xcc066d | 1 | 2 |
| 4 | 0xcc066f | 0xcc067a | 1 | 2 |
| 5 | 0xcc067c | 0xcc06a7 | 1 | 1 |
| 6 | 0xcc06aa | 0xcc06be | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 9 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301348, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0x15577be, 4) |
| call_arg | callee: (ram, 0x15577be, 4) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0610["FUN_00cc0610"]
    None_callee[""]
    FUN_00cc0610 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc0610 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cc0610 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cc0610 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc0610 --->|"indirect"| None_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cc0610 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cc0610 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301348, 4)` | `—` | `(ram, 0x1301348, 4)` | `0xcc0636` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcc063f` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcc0652` | No | No |  |
| `(ram, 0x15577be, 4)` | `—` | `(ram, 0x15577be, 4)` | `0xcc065e` | Yes | No |  |
| `(ram, 0x15577be, 4)` | `—` | `(ram, 0x15577be, 4)` | `0xcc066f` | Yes | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcc06a2` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc06ae` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbebbc` | FUN_00cbe630 | — | DATA | No | Yes |
