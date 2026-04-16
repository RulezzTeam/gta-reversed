# Function: `thunk_FUN_0156deb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f810` |
| **Signature** | `undefined thunk_FUN_0156deb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156deb0` @ `0x156deb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x40f810\n0x156dec9"]
    BB1["Block 1\n0x156df05\n0x156df09"]
    BB2["Block 2\n0x156decb\n0x156df04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f810 | 0x156dec9 | 0 | 2 |
| 1 | 0x156df05 | 0x156df09 | 1 | 0 |
| 2 | 0x156decb | 0x156df04 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x10000079, 4) |
| global_write | addr: (unique, 0x1000007d, 4) |
| global_write | addr: (unique, 0x10000081, 4) |
| global_write | addr: (unique, 0x10000085, 4) |
| global_write | addr: (unique, 0x10000089, 4) |
| global_write | addr: (unique, 0x1000008d, 4) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156deb0["thunk_FUN_0156deb0"]
    FUN_006df3d9_caller["FUN_006df3d9"]
    FUN_006df3d9_caller --> thunk_FUN_0156deb0
    operator_new_callee["operator_new"]
    thunk_FUN_0156deb0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df3d9` | `—` | `0x6df3d9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x156debd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df44c` | FUN_006df3d9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156deb0` | FUN_0156deb0 | thunk_FUN_0156deb0 | — | UNCONDITIONAL_JUMP | No | Yes |
