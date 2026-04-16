# Function: `FUN_00668797`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668797` |
| **Signature** | `undefined FUN_00668797(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x668797\n0x6687eb"]
    BB1["Block 1\n0x6687ed\n0x6687ee"]
    BB2["Block 2\n0x6687f3\n0x668806"]
    BB3["Block 3\n0x668808\n0x668814"]
    BB4["Block 4\n0x668816\n0x668822"]
    BB5["Block 5\n0x668824\n0x668847"]
    BB6["Block 6\n0x66884a\n0x66885d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668797 | 0x6687eb | 0 | 2 |
| 1 | 0x6687ed | 0x6687ee | 1 | 1 |
| 2 | 0x6687f3 | 0x668806 | 2 | 2 |
| 3 | 0x668808 | 0x668814 | 1 | 2 |
| 4 | 0x668816 | 0x668822 | 1 | 2 |
| 5 | 0x668824 | 0x668847 | 3 | 1 |
| 6 | 0x66884a | 0x66885d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pvStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | float |
| parameter | param_10 | float |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | int |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00668797["FUN_00668797"]
    FUN_00405855_caller["FUN_00405855"]
    FUN_00405855_caller --> FUN_00668797
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00668797 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00668797 -->|"call"| FUN_00571b70_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_00668797 -->|"call"| FUN_00509760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405855` | `—` | `0x405855` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6687af` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6687ee` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x6687fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405867` | FUN_00405855 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00668797 | — | READ | Yes | Yes |
