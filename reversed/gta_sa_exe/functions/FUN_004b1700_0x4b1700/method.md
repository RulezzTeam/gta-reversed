# Function: `FUN_004b1700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1700` |
| **Signature** | `undefined FUN_004b1700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1700\n0x4b1709"]
    BB1["Block 1\n0x4b172d\n0x4b1733"]
    BB2["Block 2\n0x4b170b\n0x4b1710"]
    BB3["Block 3\n0x4b1712\n0x4b171c"]
    BB4["Block 4\n0x4b1724\n0x4b172a"]
    BB5["Block 5\n0x4b171e\n0x4b1721"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1700 | 0x4b1709 | 0 | 2 |
| 1 | 0x4b172d | 0x4b1733 | 1 | 0 |
| 2 | 0x4b170b | 0x4b1710 | 1 | 2 |
| 3 | 0x4b1712 | 0x4b171c | 1 | 2 |
| 4 | 0x4b1724 | 0x4b172a | 2 | 0 |
| 5 | 0x4b171e | 0x4b1721 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1700["FUN_004b1700"]
    None_callee[""]
    FUN_004b1700 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1700 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1716` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b172d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f8f0` | — | — | DATA | No | Yes |
