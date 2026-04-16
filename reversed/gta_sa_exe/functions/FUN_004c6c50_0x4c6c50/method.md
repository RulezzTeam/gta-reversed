# Function: `FUN_004c6c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6c50` |
| **Signature** | `undefined FUN_004c6c50(void)` |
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
    BB0["Block 0\n0x4c6c50\n0x4c6c5e"]
    BB1["Block 1\n0x4c6c60\n0x4c6c6d"]
    BB2["Block 2\n0x4c6c70\n0x4c6c79"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6c50 | 0x4c6c5e | 0 | 2 |
| 1 | 0x4c6c60 | 0x4c6c6d | 1 | 1 |
| 2 | 0x4c6c70 | 0x4c6c79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4e70, 8) |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x40fc40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6c50["FUN_004c6c50"]
    FUN_004c4e70_callee["FUN_004c4e70"]
    FUN_004c6c50 -->|"call"| FUN_004c4e70_callee
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_004c6c50 -->|"call"| FUN_0040f700_callee
    thunk_FUN_01570190_callee["thunk_FUN_01570190"]
    FUN_004c6c50 -->|"call"| thunk_FUN_01570190_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4e70` | `—` | `0x4c4e70` | `0x4c6c54` | No | No |  |
| `FUN_0040f700` | `—` | `0x40f700` | `0x4c6c62` | No | No |  |
| `thunk_FUN_01570190` | `—` | `0x40fc40` | `0x4c6c68` | No | Yes | FUN_01570190 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bde0` | — | — | DATA | No | Yes |
