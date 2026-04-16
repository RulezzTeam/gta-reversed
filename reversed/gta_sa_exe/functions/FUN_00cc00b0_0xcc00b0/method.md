# Function: `FUN_00cc00b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc00b0` |
| **Signature** | `undefined FUN_00cc00b0(void)` |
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
    BB0["Block 0\n0xcc00b0\n0xcc00d8"]
    BB1["Block 1\n0xcc00da\n0xcc00e8"]
    BB2["Block 2\n0xcc0104\n0xcc0118"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc00b0 | 0xcc00d8 | 0 | 2 |
| 1 | 0xcc00da | 0xcc00e8 | 1 | 1 |
| 2 | 0xcc0104 | 0xcc0118 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
| call_arg | callee: (ram, 0x1301824, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc00b0["FUN_00cc00b0"]
    None_callee[""]
    FUN_00cc00b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc00b0 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cc00b0 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cc00b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301824, 4)` | `—` | `(ram, 0x1301824, 4)` | `0xcc00c2` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcc00cb` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcc00de` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc0108` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeb60` | FUN_00cbe630 | — | DATA | No | Yes |
