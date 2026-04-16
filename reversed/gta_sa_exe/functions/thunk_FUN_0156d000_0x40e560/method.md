# Function: `thunk_FUN_0156d000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e560` |
| **Signature** | `undefined thunk_FUN_0156d000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d000` @ `0x156d000` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x40e560\n0x156d020"]
    BB1["Block 1\n0x156d025\n0x156d028"]
    BB2["Block 2\n0x156d02a\n0x156d030"]
    BB3["Block 3\n0x156d033\n0x156d03d"]
    BB4["Block 4\n0x156d03f\n0x156d03f"]
    BB5["Block 5\n0x156d041\n0x156d054"]
    BB6["Block 6\n0x156d056\n0x156d07e"]
    BB7["Block 7\n0x156d083\n0x156d0a7"]
    BB8["Block 8\n0x156d0a9\n0x156d0ae"]
    BB9["Block 9\n0x156d0b0\n0x156d0d4"]
    BB10["Block 10\n0x156d0d6\n0x156d0db"]
    BB11["Block 11\n0x156d0e0\n0x156d104"]
    BB12["Block 12\n0x156d106\n0x156d109"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e560 | 0x156d020 | 0 | 1 |
| 1 | 0x156d025 | 0x156d028 | 2 | 2 |
| 2 | 0x156d02a | 0x156d030 | 1 | 1 |
| 3 | 0x156d033 | 0x156d03d | 2 | 2 |
| 4 | 0x156d03f | 0x156d03f | 1 | 1 |
| 5 | 0x156d041 | 0x156d054 | 2 | 2 |
| 6 | 0x156d056 | 0x156d07e | 1 | 1 |
| 7 | 0x156d083 | 0x156d0a7 | 2 | 2 |
| 8 | 0x156d0a9 | 0x156d0ae | 1 | 1 |
| 9 | 0x156d0b0 | 0x156d0d4 | 2 | 2 |
| 10 | 0x156d0d6 | 0x156d0db | 1 | 1 |
| 11 | 0x156d0e0 | 0x156d104 | 2 | 2 |
| 12 | 0x156d106 | 0x156d109 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 15 |
| `pbVar3` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4706a0, 8) |
| call_arg | callee: (ram, 0x40e4e0, 8) |
| call_arg | callee: (ram, 0x4090a0, 8) |
| call_arg | callee: (ram, 0x40cf80, 8) |
| call_arg | callee: (ram, 0x409c90, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d000["thunk_FUN_0156d000"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_0156d000
    thunk_FUN_01565ad0_callee["thunk_FUN_01565ad0"]
    thunk_FUN_0156d000 -->|"call"| thunk_FUN_01565ad0_callee
    FUN_0040e4e0_callee["FUN_0040e4e0"]
    thunk_FUN_0156d000 -->|"call"| FUN_0040e4e0_callee
    FUN_004090a0_callee["FUN_004090a0"]
    thunk_FUN_0156d000 -->|"call"| FUN_004090a0_callee
    thunk_FUN_015645f0_callee["thunk_FUN_015645f0"]
    thunk_FUN_0156d000 -->|"call"| thunk_FUN_015645f0_callee
    FUN_00409c90_callee["FUN_00409c90"]
    thunk_FUN_0156d000 -->|"call"| FUN_00409c90_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_0156d000 -->|"call"| FUN_004089a0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_0156d000 -->|"call"| FUN_004089a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    thunk_FUN_0156d000 -->|"call"| FUN_0053cf30_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_0156d000 -->|"call"| FUN_004089a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    thunk_FUN_0156d000 -->|"call"| FUN_0053cf30_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_0156d000 -->|"call"| FUN_004089a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    thunk_FUN_0156d000 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01565ad0` | `—` | `0x4706a0` | `0x156d008` | No | Yes | FUN_01565ad0 |
| `FUN_0040e4e0` | `—` | `0x40e4e0` | `0x156d00d` | No | No |  |
| `FUN_004090a0` | `—` | `0x4090a0` | `0x156d012` | No | No |  |
| `thunk_FUN_015645f0` | `—` | `0x40cf80` | `0x156d017` | No | Yes | FUN_015645f0 |
| `FUN_00409c90` | `—` | `0x409c90` | `0x156d02b` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x156d048` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x156d084` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x156d095` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x156d0b1` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x156d0c2` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x156d0e1` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x156d0f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5df` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d000` | FUN_0156d000 | thunk_FUN_0156d000 | — | UNCONDITIONAL_JUMP | No | Yes |
