# Function: `FUN_004c4f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4f30` |
| **Signature** | `undefined FUN_004c4f30(void)` |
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
    BB0["Block 0\n0x4c4f30\n0x4c4f41"]
    BB1["Block 1\n0x4c4f4f\n0x4c4f59"]
    BB2["Block 2\n0x4c4f5b\n0x4c4f61"]
    BB3["Block 3\n0x4c4f64\n0x4c4f67"]
    BB4["Block 4\n0x4c4f43\n0x4c4f4e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4f30 | 0x4c4f41 | 0 | 2 |
| 1 | 0x4c4f4f | 0x4c4f59 | 1 | 2 |
| 2 | 0x4c4f5b | 0x4c4f61 | 1 | 1 |
| 3 | 0x4c4f64 | 0x4c4f67 | 2 | 0 |
| 4 | 0x4c4f43 | 0x4c4f4e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7f40, 8) |
| call_arg | callee: (ram, 0x5d7f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d5b80, 8) |
| call_arg | callee: (ram, 0x5d5b20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4f30["FUN_004c4f30"]
    FUN_005d7f40_callee["FUN_005d7f40"]
    FUN_004c4f30 -->|"call"| FUN_005d7f40_callee
    FUN_005d7f00_callee["FUN_005d7f00"]
    FUN_004c4f30 -->|"call"| FUN_005d7f00_callee
    FUN_005d5b80_callee["FUN_005d5b80"]
    FUN_004c4f30 -->|"call"| FUN_005d5b80_callee
    thunk_FUN_005da610_callee["thunk_FUN_005da610"]
    FUN_004c4f30 -->|"call"| thunk_FUN_005da610_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7f40` | `—` | `0x5d7f40` | `0x4c4f36` | No | No |  |
| `FUN_005d7f00` | `—` | `0x5d7f00` | `0x4c4f43` | No | No |  |
| `FUN_005d5b80` | `—` | `0x5d5b80` | `0x4c4f4f` | No | No |  |
| `thunk_FUN_005da610` | `—` | `0x5d5b20` | `0x4c4f5c` | No | Yes | FUN_005da610 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5003` | FUN_004c4f91 | — | DATA | No | Yes |
