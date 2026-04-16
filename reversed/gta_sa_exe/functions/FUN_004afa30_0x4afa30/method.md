# Function: `FUN_004afa30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afa30` |
| **Signature** | `undefined FUN_004afa30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4afa30\n0x4afa38"]
    BB1["Block 1\n0x4afa40\n0x4afa4d"]
    BB2["Block 2\n0x4afa56\n0x4afa5f"]
    BB3["Block 3\n0x4afa61\n0x4afa6b"]
    BB4["Block 4\n0x4afa6d\n0x4afa82"]
    BB5["Block 5\n0x4afa4f\n0x4afa53"]
    BB6["Block 6\n0x4afa3a\n0x4afa3d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afa30 | 0x4afa38 | 0 | 2 |
| 1 | 0x4afa40 | 0x4afa4d | 1 | 2 |
| 2 | 0x4afa56 | 0x4afa5f | 1 | 2 |
| 3 | 0x4afa61 | 0x4afa6b | 1 | 2 |
| 4 | 0x4afa6d | 0x4afa82 | 1 | 0 |
| 5 | 0x4afa4f | 0x4afa53 | 3 | 0 |
| 6 | 0x4afa3a | 0x4afa3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004afa30["FUN_004afa30"]
    FUN_004afa90_caller["FUN_004afa90"]
    FUN_004afa90_caller --> FUN_004afa30
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004afa30 -->|"call"| FUN_005e0170_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004afa30 -->|"call"| FUN_005e0170_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004afa30 -->|"call"| FUN_005f7f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004afa90` | `—` | `0x4afa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4afa58` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4afa64` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4afa72` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x858e7c` | — | — | DATA | No | Yes |
| `0x85b264` | — | — | DATA | No | Yes |
| `0x86ca4c` | — | — | DATA | No | Yes |
| `0x86ca94` | — | — | DATA | No | Yes |
| `0x86cadc` | — | — | DATA | No | Yes |
| `0x4afa99` | FUN_004afa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afb40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
