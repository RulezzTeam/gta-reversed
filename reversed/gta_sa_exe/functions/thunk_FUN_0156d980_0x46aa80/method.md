# Function: `thunk_FUN_0156d980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46aa80` |
| **Signature** | `undefined thunk_FUN_0156d980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d980` @ `0x156d980` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46aa80\n0x156d992"]
    BB1["Block 1\n0x156d994\n0x156d9ac"]
    BB2["Block 2\n0x156d9ae\n0x156d9cb"]
    BB3["Block 3\n0x156d9ce\n0x156d9e2"]
    BB4["Block 4\n0x156d9e4\n0x156d9e5"]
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
| 0 | 0x46aa80 | 0x156d992 | 0 | 2 |
| 1 | 0x156d994 | 0x156d9ac | 1 | 2 |
| 2 | 0x156d9ae | 0x156d9cb | 1 | 1 |
| 3 | 0x156d9ce | 0x156d9e2 | 2 | 1 |
| 4 | 0x156d9e4 | 0x156d9e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46aa30, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d980["thunk_FUN_0156d980"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> thunk_FUN_0156d980
    thunk_FUN_01569100_callee["thunk_FUN_01569100"]
    thunk_FUN_0156d980 -->|"call"| thunk_FUN_01569100_callee
    None_callee[""]
    thunk_FUN_0156d980 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156d980 -->|"call"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156d980 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `—` | `0x46aa30` | `0x156d98a` | No | Yes | FUN_01569100 |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156d9c2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156d9c2` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156d9c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533801` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d980` | FUN_0156d980 | thunk_FUN_0156d980 | — | UNCONDITIONAL_JUMP | No | Yes |
