# Function: `FUN_00639990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639990` |
| **Signature** | `undefined FUN_00639990(void)` |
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
    BB0["Block 0\n0x639990\n0x639998"]
    BB1["Block 1\n0x6399a9\n0x6399ae"]
    BB2["Block 2\n0x6399b0\n0x6399e1"]
    BB3["Block 3\n0x6399e6\n0x6399e9"]
    BB4["Block 4\n0x63999a\n0x6399a6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639990 | 0x639998 | 0 | 2 |
| 1 | 0x6399a9 | 0x6399ae | 1 | 2 |
| 2 | 0x6399b0 | 0x6399e1 | 1 | 1 |
| 3 | 0x6399e6 | 0x6399e9 | 2 | 0 |
| 4 | 0x63999a | 0x6399a6 | 1 | 0 |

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
| call_arg | callee: (ram, 0x5dfd60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00639990["FUN_00639990"]
    thunk_FUN_00403866_callee["thunk_FUN_00403866"]
    FUN_00639990 -->|"call"| thunk_FUN_00403866_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00639990 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00639990 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x63999e` | No | Yes | FUN_00403866 |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6399ce` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6399e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e038` | — | — | DATA | No | Yes |
