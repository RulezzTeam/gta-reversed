# Function: `thunk_FUN_0156f5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486720` |
| **Signature** | `undefined thunk_FUN_0156f5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f5a0` @ `0x156f5a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x486720\n0x156f5bf"]
    BB1["Block 1\n0x156f5c1\n0x156f5e8"]
    BB2["Block 2\n0x156f5eb\n0x156f5ee"]
    BB3["Block 3\n0x156f5f3\n0x156f5fa"]
    BB4["Block 4\n0x156f5fc\n0x156f606"]
    BB5["Block 5\n0x156f60b\n0x156f60b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486720 | 0x156f5bf | 0 | 2 |
| 1 | 0x156f5c1 | 0x156f5e8 | 1 | 1 |
| 2 | 0x156f5eb | 0x156f5ee | 2 | 1 |
| 3 | 0x156f5f3 | 0x156f5fa | 2 | 2 |
| 4 | 0x156f5fc | 0x156f606 | 1 | 2 |
| 5 | 0x156f60b | 0x156f60b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar5` | local | 3 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `puVar4` | local | 4 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f5a0["thunk_FUN_0156f5a0"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_0156f5a0
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156f5a0 -->|"call"| FUN_00cb73e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156f5de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468f40` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f5a0` | FUN_0156f5a0 | thunk_FUN_0156f5a0 | — | UNCONDITIONAL_JUMP | No | Yes |
