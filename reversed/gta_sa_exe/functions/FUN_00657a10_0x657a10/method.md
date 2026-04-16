# Function: `FUN_00657a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657a10` |
| **Signature** | `undefined FUN_00657a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x657a10\n0x657a18"]
    BB1["Block 1\n0x657a20\n0x657a25"]
    BB2["Block 2\n0x657a27\n0x657a4b"]
    BB3["Block 3\n0x657a50\n0x657a54"]
    BB4["Block 4\n0x657a1a\n0x657a1d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657a10 | 0x657a18 | 0 | 2 |
| 1 | 0x657a20 | 0x657a25 | 1 | 2 |
| 2 | 0x657a27 | 0x657a4b | 1 | 1 |
| 3 | 0x657a50 | 0x657a54 | 2 | 0 |
| 4 | 0x657a1a | 0x657a1d | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00657a10["FUN_00657a10"]
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00657a10 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00657a10 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x657a38` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x657a4b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f1ec` | — | — | DATA | No | Yes |
