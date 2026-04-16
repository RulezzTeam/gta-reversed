# Function: `FUN_00420fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420fb0` |
| **Signature** | `undefined FUN_00420fb0(void)` |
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
    BB0["Block 0\n0x420fb0\n0x420fbd"]
    BB1["Block 1\n0x420fbf\n0x420fc5"]
    BB2["Block 2\n0x420fc8\n0x420fcb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420fb0 | 0x420fbd | 0 | 2 |
| 1 | 0x420fbf | 0x420fc5 | 1 | 1 |
| 2 | 0x420fc8 | 0x420fcb | 2 | 0 |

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
| call_arg | callee: (ram, 0x420f30, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00420fb0["FUN_00420fb0"]
    FUN_00420f30_callee["FUN_00420f30"]
    FUN_00420fb0 -->|"call"| FUN_00420f30_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_00420fb0 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420f30` | `—` | `0x420f30` | `0x420fb3` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x420fc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x858e68` | — | — | DATA | No | Yes |
