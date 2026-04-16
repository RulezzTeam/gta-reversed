# Function: `FUN_0064ae00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ae00` |
| **Signature** | `undefined FUN_0064ae00(void)` |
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
    BB0["Block 0\n0x64ae00\n0x64ae0a"]
    BB1["Block 1\n0x64ae0c\n0x64ae14"]
    BB2["Block 2\n0x64ae16\n0x64ae16"]
    BB3["Block 3\n0x64ae1b\n0x64ae66"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ae00 | 0x64ae0a | 0 | 2 |
| 1 | 0x64ae0c | 0x64ae14 | 1 | 2 |
| 2 | 0x64ae16 | 0x64ae16 | 2 | 1 |
| 3 | 0x64ae1b | 0x64ae66 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ae00["FUN_0064ae00"]
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064ae00 -->|"call"| FUN_006e3b00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064ae00 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064ae00 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64ae38` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64ae4c` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64ae5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d8ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
