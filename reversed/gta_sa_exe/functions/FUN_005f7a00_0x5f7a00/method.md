# Function: `FUN_005f7a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7a00` |
| **Signature** | `undefined FUN_005f7a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7a00\n0x5f7a2e"]
    BB1["Block 1\n0x5f7a4b\n0x5f7a5b"]
    BB2["Block 2\n0x5f7a30\n0x5f7a4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7a00 | 0x5f7a2e | 0 | 2 |
| 1 | 0x5f7a4b | 0x5f7a5b | 1 | 0 |
| 2 | 0x5f7a30 | 0x5f7a4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69d980, 8) |
| call_arg | callee: (ram, 0x69caf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7a00["FUN_005f7a00"]
    FUN_005fc070_caller["FUN_005fc070"]
    FUN_005fc070_caller --> FUN_005f7a00
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005f7a00
    thunk_FUN_00401e3e_callee["thunk_FUN_00401e3e"]
    FUN_005f7a00 -->|"call"| thunk_FUN_00401e3e_callee
    FUN_0069caf0_callee["FUN_0069caf0"]
    FUN_005f7a00 -->|"call"| FUN_0069caf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc070` | `—` | `0x5fc070` |
| `FUN_005fbb90` | `—` | `0x5fbb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401e3e` | `—` | `0x69d980` | `0x5f7a18` | No | Yes | FUN_00401e3e |
| `FUN_0069caf0` | `—` | `0x69caf0` | `0x5f7a37` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc113` | FUN_005fc070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbc77` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
