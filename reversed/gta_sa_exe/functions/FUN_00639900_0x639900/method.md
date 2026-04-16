# Function: `FUN_00639900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639900` |
| **Signature** | `undefined FUN_00639900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x639900\n0x63990d"]
    BB1["Block 1\n0x63990f\n0x639936"]
    BB2["Block 2\n0x639938\n0x639947"]
    BB3["Block 3\n0x63994a\n0x63994a"]
    BB4["Block 4\n0x63994e\n0x639958"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639900 | 0x63990d | 0 | 2 |
| 1 | 0x63990f | 0x639936 | 1 | 2 |
| 2 | 0x639938 | 0x639947 | 1 | 1 |
| 3 | 0x63994a | 0x63994a | 2 | 1 |
| 4 | 0x63994e | 0x639958 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6397e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00639900["FUN_00639900"]
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_00639900 -->|"call"| FUN_005e4500_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00639900 -->|"call"| FUN_0056e210_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00639900 -->|"call"| FUN_0055c180_callee
    FUN_006397e0_callee["FUN_006397e0"]
    FUN_00639900 -->|"call"| FUN_006397e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x639913` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x63992c` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x639942` | No | No |  |
| `FUN_006397e0` | `—` | `0x6397e0` | `0x639951` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86de4c` | — | — | DATA | No | Yes |
