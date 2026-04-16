# Function: `FUN_00cc0370`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0370` |
| **Signature** | `undefined FUN_00cc0370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0370\n0xcc0394"]
    BB1["Block 1\n0xcc0396\n0xcc03a4"]
    BB2["Block 2\n0xcc03a6\n0xcc03c9"]
    BB3["Block 3\n0xcc03cc\n0xcc03e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0370 | 0xcc0394 | 0 | 2 |
| 1 | 0xcc0396 | 0xcc03a4 | 1 | 2 |
| 2 | 0xcc03a6 | 0xcc03c9 | 1 | 1 |
| 3 | 0xcc03cc | 0xcc03e0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301810, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0xcbef80, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0370["FUN_00cc0370"]
    None_callee[""]
    FUN_00cc0370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc0370 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cc0370 -->|"call"| FUN_00cbee90_callee
    FUN_00cbef80_callee["FUN_00cbef80"]
    FUN_00cc0370 -->|"call"| FUN_00cbef80_callee
    None_callee[""]
    FUN_00cc0370 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301810, 4)` | `—` | `(ram, 0x1301810, 4)` | `0xcc037e` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcc0387` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcc039a` | No | No |  |
| `FUN_00cbef80` | `—` | `0xcbef80` | `0xcc03c4` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc03d0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbead6` | FUN_00cbe630 | — | DATA | No | Yes |
