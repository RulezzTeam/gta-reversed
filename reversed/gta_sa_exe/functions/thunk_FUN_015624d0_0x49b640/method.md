# Function: `thunk_FUN_015624d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b640` |
| **Signature** | `undefined thunk_FUN_015624d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015624d0` @ `0x15624d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49b640\n0x15624ef"]
    BB1["Block 1\n0x15624f1\n0x15624fc"]
    BB2["Block 2\n0x15624ff\n0x1562507"]
    BB3["Block 3\n0x156250c\n0x156250c"]
    BB4["Block 4\n0x156250e\n0x1562523"]
    BB5["Block 5\n0x156250c\n0x156250c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b640 | 0x15624ef | 0 | 2 |
| 1 | 0x15624f1 | 0x15624fc | 1 | 1 |
| 2 | 0x15624ff | 0x1562507 | 2 | 1 |
| 3 | 0x156250c | 0x156250c | 2 | 2 |
| 4 | 0x156250e | 0x1562523 | 1 | 0 |
| 5 | 0x156250c | 0x156250c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015624d0["thunk_FUN_015624d0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_015624d0
    FUN_004d3990_callee["FUN_004d3990"]
    thunk_FUN_015624d0 -->|"call"| FUN_004d3990_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015624d0 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x15624e4` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15624f7` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0xa9a7d8` |  | utf-8 | 7 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c652` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15624d0` | FUN_015624d0 | thunk_FUN_015624d0 | — | UNCONDITIONAL_JUMP | No | Yes |
