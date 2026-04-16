# Function: `FUN_004ec900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec900` |
| **Signature** | `undefined FUN_004ec900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec900\n0x4ec926"]
    BB1["Block 1\n0x4ec928\n0x4ec93b"]
    BB2["Block 2\n0x4ec93d\n0x4ec964"]
    BB3["Block 3\n0x4ec969\n0x4ec96d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec900 | 0x4ec926 | 0 | 2 |
| 1 | 0x4ec928 | 0x4ec93b | 1 | 2 |
| 2 | 0x4ec93d | 0x4ec964 | 1 | 1 |
| 3 | 0x4ec969 | 0x4ec96d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4ec550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec900["FUN_004ec900"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004ec900
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004ec900 -->|"call"| FUN_004ef570_callee
    FUN_004ec550_callee["FUN_004ec550"]
    FUN_004ec900 -->|"call"| FUN_004ec550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4ec933` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ec964` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507885` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
