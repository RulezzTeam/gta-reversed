# Function: `FUN_004b5d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5d40` |
| **Signature** | `undefined FUN_004b5d40(void)` |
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
    BB0["Block 0\n0x4b5d40\n0x4b5d72"]
    BB1["Block 1\n0x4b5d7e\n0x4b5d7e"]
    BB2["Block 2\n0x4b5d74\n0x4b5d7c"]
    BB3["Block 3\n0x4b5d80\n0x4b5da5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5d40 | 0x4b5d72 | 0 | 2 |
| 1 | 0x4b5d7e | 0x4b5d7e | 1 | 1 |
| 2 | 0x4b5d74 | 0x4b5d7c | 1 | 1 |
| 3 | 0x4b5d80 | 0x4b5da5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5570, 8) |
| call_arg | callee: (ram, 0x4b33b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5d40["FUN_004b5d40"]
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b5d40 -->|"call"| FUN_004b5570_callee
    FUN_004b33b0_callee["FUN_004b33b0"]
    FUN_004b5d40 -->|"call"| FUN_004b33b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b5d5f` | No | No |  |
| `FUN_004b33b0` | `—` | `0x4b33b0` | `0x4b5d77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85adb8` | — | — | DATA | No | Yes |
