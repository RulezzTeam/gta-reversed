# Function: `thunk_FUN_0156fae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f070` |
| **Signature** | `undefined thunk_FUN_0156fae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fae0` @ `0x156fae0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x40f070\n0x156faeb"]
    BB1["Block 1\n0x156faf6\n0x156fafb"]
    BB2["Block 2\n0x156fb06\n0x156fb0b"]
    BB3["Block 3\n0x156fb16\n0x156fb1b"]
    BB4["Block 4\n0x156fb26\n0x156fb2b"]
    BB5["Block 5\n0x156fb36\n0x156fb3b"]
    BB6["Block 6\n0x156fb46\n0x156fb4b"]
    BB7["Block 7\n0x156fb56\n0x156fb84"]
    BB8["Block 8\n0x156fb4d\n0x156fb4e"]
    BB9["Block 9\n0x156fb3d\n0x156fb3e"]
    BB10["Block 10\n0x156fb2d\n0x156fb2e"]
    BB11["Block 11\n0x156fb1d\n0x156fb1e"]
    BB12["Block 12\n0x156fb0d\n0x156fb0e"]
    BB13["Block 13\n0x156fafd\n0x156fafe"]
    BB14["Block 14\n0x156faed\n0x156faee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f070 | 0x156faeb | 0 | 2 |
| 1 | 0x156faf6 | 0x156fafb | 1 | 2 |
| 2 | 0x156fb06 | 0x156fb0b | 1 | 2 |
| 3 | 0x156fb16 | 0x156fb1b | 1 | 2 |
| 4 | 0x156fb26 | 0x156fb2b | 1 | 2 |
| 5 | 0x156fb36 | 0x156fb3b | 1 | 2 |
| 6 | 0x156fb46 | 0x156fb4b | 1 | 2 |
| 7 | 0x156fb56 | 0x156fb84 | 1 | 0 |
| 8 | 0x156fb4d | 0x156fb4e | 1 | 0 |
| 9 | 0x156fb3d | 0x156fb3e | 1 | 0 |
| 10 | 0x156fb2d | 0x156fb2e | 1 | 0 |
| 11 | 0x156fb1d | 0x156fb1e | 1 | 0 |
| 12 | 0x156fb0d | 0x156fb0e | 1 | 0 |
| 13 | 0x156fafd | 0x156fafe | 1 | 0 |
| 14 | 0x156faed | 0x156faee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x416400, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000010c, 4) |
| global_write | addr: (unique, 0x10000110, 4) |
| global_write | addr: (unique, 0x10000114, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156fae0["thunk_FUN_0156fae0"]
    FUN_0040f9e0_caller["FUN_0040f9e0"]
    FUN_0040f9e0_caller --> thunk_FUN_0156fae0
    FUN_0040f700_caller["FUN_0040f700"]
    FUN_0040f700_caller --> thunk_FUN_0156fae0
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_0156fae0 -->|"call"| _free_callee
    FUN_00416400_callee["FUN_00416400"]
    thunk_FUN_0156fae0 -->|"call"| FUN_00416400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040f9e0` | `—` | `0x40f9e0` |
| `FUN_0040f700` | `—` | `0x40f700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x156faee` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fafe` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fb0e` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fb1e` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fb2e` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fb3e` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156fb4e` | No | Yes | _free |
| `FUN_00416400` | `—` | `0x416400` | `0x156fb57` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40fa0b` | FUN_0040f9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f729` | FUN_0040f700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fae0` | FUN_0156fae0 | thunk_FUN_0156fae0 | — | UNCONDITIONAL_JUMP | No | Yes |
