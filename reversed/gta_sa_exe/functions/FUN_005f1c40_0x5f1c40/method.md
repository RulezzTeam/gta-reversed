# Function: `FUN_005f1c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1c40` |
| **Signature** | `undefined FUN_005f1c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1c40\n0x5f1c4c"]
    BB1["Block 1\n0x5f1c53\n0x5f1c53"]
    BB2["Block 2\n0x5f1c4e\n0x5f1c51"]
    BB3["Block 3\n0x5f1c56\n0x5f1c82"]
    BB4["Block 4\n0x5f1c84\n0x5f1c8e"]
    BB5["Block 5\n0x5f1c92\n0x5f1ca9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1c40 | 0x5f1c4c | 0 | 2 |
| 1 | 0x5f1c53 | 0x5f1c53 | 1 | 1 |
| 2 | 0x5f1c4e | 0x5f1c51 | 1 | 1 |
| 3 | 0x5f1c56 | 0x5f1c82 | 2 | 2 |
| 4 | 0x5f1c84 | 0x5f1c8e | 1 | 1 |
| 5 | 0x5f1c92 | 0x5f1ca9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x5f1b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1c40["FUN_005f1c40"]
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_005f1c40
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_005f1c40
    FUN_00681810_callee["FUN_00681810"]
    FUN_005f1c40 -->|"call"| FUN_00681810_callee
    FUN_005f1b70_callee["FUN_005f1b70"]
    FUN_005f1c40 -->|"call"| FUN_005f1b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_00607a90` | `—` | `0x607a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x5f1c7b` | No | No |  |
| `FUN_005f1b70` | `—` | `0x5f1b70` | `0x5f1ca1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf5e5` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607cb0` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b888` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
