# Function: `FUN_004d4130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4130` |
| **Signature** | `undefined FUN_004d4130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4130\n0x4d4131"]
    BB1["Block 1\n0x4d4133\n0x4d4149"]
    BB2["Block 2\n0x4d414b\n0x4d4154"]
    BB3["Block 3\n0x4d4160\n0x4d4172"]
    BB4["Block 4\n0x4d4175\n0x4d417c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4130 | 0x4d4131 | 0 | 1 |
| 1 | 0x4d4133 | 0x4d4149 | 2 | 2 |
| 2 | 0x4d414b | 0x4d4154 | 1 | 2 |
| 3 | 0x4d4160 | 0x4d4172 | 2 | 2 |
| 4 | 0x4d4175 | 0x4d417c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4cf980, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d4130["FUN_004d4130"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004d4130
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_004d4130 -->|"call"| FUN_004089a0_callee
    FUN_004cf980_callee["FUN_004cf980"]
    FUN_004d4130 -->|"call"| FUN_004cf980_callee
    _free_callee["_free"]
    FUN_004d4130 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x4d413a` | No | No |  |
| `FUN_004cf980` | `—` | `0x4cf980` | `0x4d4162` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d417c` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9f3` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
