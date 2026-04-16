# Function: `FUN_01095b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095b00` |
| **Signature** | `undefined FUN_01095b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1095b00\n0x1095b1f"]
    BB1["Block 1\n0x1095b2d\n0x1095b2d"]
    BB2["Block 2\n0x1095b21\n0x1095b2b"]
    BB3["Block 3\n0x1095b32\n0x1095b35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095b00 | 0x1095b1f | 0 | 2 |
| 1 | 0x1095b2d | 0x1095b2d | 1 | 1 |
| 2 | 0x1095b21 | 0x1095b2b | 1 | 1 |
| 3 | 0x1095b32 | 0x1095b35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095040, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095b00["FUN_01095b00"]
    FUN_01095040_callee["FUN_01095040"]
    FUN_01095b00 -->|"call"| FUN_01095040_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095040` | `—` | `0x1095040` | `0x1095b13` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fb10` | — | — | DATA | No | Yes |
| `0x153fbf8` | — | — | DATA | No | Yes |
