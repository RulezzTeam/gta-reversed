# Function: `thunk_FUN_0156f180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d6c0` |
| **Signature** | `undefined thunk_FUN_0156f180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f180` @ `0x156f180` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45d6c0\n0x156f1be"]
    BB1["Block 1\n0x156f1c0\n0x156f1c8"]
    BB2["Block 2\n0x156f1ca\n0x156f1d2"]
    BB3["Block 3\n0x156f1d2\n0x156f1d2"]
    BB4["Block 4\n0x156f1d4\n0x156f1d6"]
    BB5["Block 5\n0x156f1ff\n0x156f218"]
    BB6["Block 6\n0x156f1d8\n0x156f1e8"]
    BB7["Block 7\n0x156f1ea\n0x156f1f7"]
    BB8["Block 8\n0x156f1f9\n0x156f1fe"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d6c0 | 0x156f1be | 0 | 1 |
| 1 | 0x156f1c0 | 0x156f1c8 | 2 | 2 |
| 2 | 0x156f1ca | 0x156f1d2 | 1 | 1 |
| 3 | 0x156f1d2 | 0x156f1d2 | 2 | 2 |
| 4 | 0x156f1d4 | 0x156f1d6 | 1 | 2 |
| 5 | 0x156f1ff | 0x156f218 | 1 | 0 |
| 6 | 0x156f1d8 | 0x156f1e8 | 1 | 1 |
| 7 | 0x156f1ea | 0x156f1f7 | 2 | 2 |
| 8 | 0x156f1f9 | 0x156f1fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `pcVar2` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x45c850, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f180["thunk_FUN_0156f180"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> thunk_FUN_0156f180
    FUN_0045c850_callee["FUN_0045c850"]
    thunk_FUN_0156f180 -->|"call"| FUN_0045c850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045c850` | `—` | `0x45c850` | `0x156f1d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d507` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f180` | FUN_0156f180 | thunk_FUN_0156f180 | — | UNCONDITIONAL_JUMP | No | Yes |
