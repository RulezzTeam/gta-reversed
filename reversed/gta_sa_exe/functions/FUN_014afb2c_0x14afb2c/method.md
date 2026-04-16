# Function: `FUN_014afb2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afb2c` |
| **Signature** | `undefined FUN_014afb2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14afb2c\n0x14afb42"]
    BB1["Block 1\n0x14afb4b\n0x14afbb9"]
    BB2["Block 2\n0x14afbbb\n0x14afbc2"]
    BB3["Block 3\n0x14afbc4\n0x14afbcb"]
    BB4["Block 4\n0x14afbcd\n0x14afbd4"]
    BB5["Block 5\n0x14afbd6\n0x14afbdd"]
    BB6["Block 6\n0x14afbe3\n0x14afbe3"]
    BB7["Block 7\n0x14afbdf\n0x14afbe1"]
    BB8["Block 8\n0x14afb44\n0x14afb46"]
    BB9["Block 9\n0x14afbe8\n0x14afbeb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afb2c | 0x14afb42 | 0 | 2 |
| 1 | 0x14afb4b | 0x14afbb9 | 1 | 2 |
| 2 | 0x14afbbb | 0x14afbc2 | 1 | 2 |
| 3 | 0x14afbc4 | 0x14afbcb | 1 | 2 |
| 4 | 0x14afbcd | 0x14afbd4 | 1 | 2 |
| 5 | 0x14afbd6 | 0x14afbdd | 1 | 2 |
| 6 | 0x14afbe3 | 0x14afbe3 | 1 | 1 |
| 7 | 0x14afbdf | 0x14afbe1 | 5 | 1 |
| 8 | 0x14afb44 | 0x14afb46 | 1 | 1 |
| 9 | 0x14afbe8 | 0x14afbeb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x5cd8ffff, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afb2c["FUN_014afb2c"]
    FUN_014afbec_caller["FUN_014afbec"]
    FUN_014afbec_caller --> FUN_014afb2c
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afb2c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afbec` | `—` | `0x14afbec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5cd8ffff, 4)` | `—` | `(const, 0x5cd8ffff, 4)` | `0x14afb35` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14afb54` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14afb68` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14afb7d` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14afb92` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14afba7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afc00` | FUN_014afbec | — | UNCONDITIONAL_CALL | Yes | Yes |
