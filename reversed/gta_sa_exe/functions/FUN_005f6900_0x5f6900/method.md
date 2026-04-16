# Function: `FUN_005f6900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6900` |
| **Signature** | `undefined FUN_005f6900(void)` |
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
    BB0["Block 0\n0x5f6900\n0x5f690d"]
    BB1["Block 1\n0x5f690f\n0x5f6915"]
    BB2["Block 2\n0x5f6918\n0x5f691b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6900 | 0x5f690d | 0 | 2 |
| 1 | 0x5f690f | 0x5f6915 | 1 | 1 |
| 2 | 0x5f6918 | 0x5f691b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6920, 8) |
| call_arg | callee: (ram, 0x69d990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6900["FUN_005f6900"]
    FUN_005f6920_callee["FUN_005f6920"]
    FUN_005f6900 -->|"call"| FUN_005f6920_callee
    FUN_0069d990_callee["FUN_0069d990"]
    FUN_005f6900 -->|"call"| FUN_0069d990_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6920` | `—` | `0x5f6920` | `0x5f6903` | No | No |  |
| `FUN_0069d990` | `—` | `0x69d990` | `0x5f6910` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c80c` | — | — | DATA | No | Yes |
