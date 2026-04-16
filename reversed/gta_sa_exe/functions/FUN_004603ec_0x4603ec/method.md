# Function: `FUN_004603ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4603ec` |
| **Signature** | `undefined FUN_004603ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4603ec\n0x460408"]
    BB1["Block 1\n0x460408\n0x460408"]
    BB2["Block 2\n0x460410\n0x46042e"]
    BB3["Block 3\n0x460430\n0x46043d"]
    BB4["Block 4\n0x46043f\n0x46044b"]
    BB5["Block 5\n0x46044d\n0x46044d"]
    BB6["Block 6\n0x46044d\n0x46044d"]
    BB7["Block 7\n0x46044f\n0x460451"]
    BB8["Block 8\n0x460454\n0x460454"]
    BB9["Block 9\n0x460454\n0x460454"]
    BB10["Block 10\n0x460456\n0x46049a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4603ec | 0x460408 | 0 | 1 |
| 1 | 0x460408 | 0x460408 | 2 | 2 |
| 2 | 0x460410 | 0x46042e | 1 | 1 |
| 3 | 0x460430 | 0x46043d | 1 | 2 |
| 4 | 0x46043f | 0x46044b | 1 | 1 |
| 5 | 0x46044d | 0x46044d | 2 | 2 |
| 6 | 0x46044d | 0x46044d | 1 | 1 |
| 7 | 0x46044f | 0x460451 | 1 | 1 |
| 8 | 0x460454 | 0x460454 | 2 | 2 |
| 9 | 0x460454 | 0x460454 | 1 | 1 |
| 10 | 0x460456 | 0x46049a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `puVar4` | local | 6 |
| `uVar2` | local | 6 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000dd, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x4600f0, 8) |
| call_arg | callee: (ram, 0x45d4b0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004603ec["FUN_004603ec"]
    FUN_00538950_callee["FUN_00538950"]
    FUN_004603ec -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004603ec -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_004603ec -->|"call"| _fclose_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004603ec -->|"call"| FUN_005387d0_callee
    thunk_FUN_0156d320_callee["thunk_FUN_0156d320"]
    FUN_004603ec -->|"call"| thunk_FUN_0156d320_callee
    thunk_FUN_0156a8c0_callee["thunk_FUN_0156a8c0"]
    FUN_004603ec -->|"call"| thunk_FUN_0156a8c0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004603ec -->|"call"| FUN_005387d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` | `0x4603fc` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x460424` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x460457` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x460461` | No | No |  |
| `thunk_FUN_0156d320` | `—` | `0x4600f0` | `0x460470` | No | Yes | FUN_0156d320 |
| `thunk_FUN_0156a8c0` | `—` | `0x45d4b0` | `0x460484` | No | Yes | FUN_0156a8c0 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x460491` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4603d5` | FUN_00460500 | — | CONDITIONAL_JUMP | No | Yes |
