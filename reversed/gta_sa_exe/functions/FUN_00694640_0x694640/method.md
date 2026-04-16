# Function: `FUN_00694640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694640` |
| **Signature** | `undefined FUN_00694640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x694640\n0x69464d"]
    BB1["Block 1\n0x69464f\n0x694672"]
    BB2["Block 2\n0x694677\n0x694681"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694640 | 0x69464d | 0 | 2 |
| 1 | 0x69464f | 0x694672 | 1 | 1 |
| 2 | 0x694677 | 0x694681 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x694390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00694640["FUN_00694640"]
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00694640 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00694640 -->|"call"| FUN_004cebc0_callee
    FUN_00694390_callee["FUN_00694390"]
    FUN_00694640 -->|"call"| FUN_00694390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x69465f` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x694672` | No | No |  |
| `FUN_00694390` | `—` | `0x694390` | `0x69467a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870c08` | — | — | DATA | No | Yes |
