# Function: `FUN_006608c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6608c0` |
| **Signature** | `undefined FUN_006608c0(void)` |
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
    BB0["Block 0\n0x6608c0\n0x6608f4"]
    BB1["Block 1\n0x66090b\n0x66090b"]
    BB2["Block 2\n0x6608f6\n0x660909"]
    BB3["Block 3\n0x66090d\n0x660923"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6608c0 | 0x6608f4 | 0 | 2 |
| 1 | 0x66090b | 0x66090b | 1 | 1 |
| 2 | 0x6608f6 | 0x660909 | 1 | 1 |
| 3 | 0x66090d | 0x660923 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006608c0["FUN_006608c0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006608c0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006608c0 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6608dc` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6608f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa6c` | — | — | DATA | No | Yes |
