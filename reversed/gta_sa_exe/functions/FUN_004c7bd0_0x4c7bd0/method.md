# Function: `FUN_004c7bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7bd0` |
| **Signature** | `undefined FUN_004c7bd0(void)` |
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
    BB0["Block 0\n0x4c7bd0\n0x4c7be0"]
    BB1["Block 1\n0x4c7bec\n0x4c7bf7"]
    BB2["Block 2\n0x4c7bf9\n0x4c7bfd"]
    BB3["Block 3\n0x4c7c00\n0x4c7c03"]
    BB4["Block 4\n0x4c7be2\n0x4c7beb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7bd0 | 0x4c7be0 | 0 | 2 |
| 1 | 0x4c7bec | 0x4c7bf7 | 1 | 2 |
| 2 | 0x4c7bf9 | 0x4c7bfd | 1 | 1 |
| 3 | 0x4c7c00 | 0x4c7c03 | 2 | 0 |
| 4 | 0x4c7be2 | 0x4c7beb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x732370, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7bd0["FUN_004c7bd0"]
    FUN_00732370_callee["FUN_00732370"]
    FUN_004c7bd0 -->|"call"| FUN_00732370_callee
    FUN_00732370_callee["FUN_00732370"]
    FUN_004c7bd0 -->|"call"| FUN_00732370_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x4c7bd6` | No | No |  |
| `FUN_00732370` | `—` | `0x732370` | `0x4c7bed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c916d` | FUN_004c8e60 | — | DATA | No | Yes |
