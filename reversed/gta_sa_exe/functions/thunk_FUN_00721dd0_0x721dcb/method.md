# Function: `thunk_FUN_00721dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721dcb` |
| **Signature** | `undefined thunk_FUN_00721dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00721dd0` @ `0x721dd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x721dcb\n0x721dcb"]
    BB1["Block 1\n0x721dd0\n0x721dd2"]
    BB2["Block 2\n0x721df8\n0x721e60"]
    BB3["Block 3\n0x721dd4\n0x721ddd"]
    BB4["Block 4\n0x721ddf\n0x721de1"]
    BB5["Block 5\n0x721de6\n0x721de9"]
    BB6["Block 6\n0x721e61\n0x721ed8"]
    BB7["Block 7\n0x721deb\n0x721df5"]
    BB8["Block 8\n0x721df7\n0x721df7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721dcb | 0x721dcb | 0 | 1 |
| 1 | 0x721dd0 | 0x721dd2 | 2 | 2 |
| 2 | 0x721df8 | 0x721e60 | 1 | 0 |
| 3 | 0x721dd4 | 0x721ddd | 1 | 2 |
| 4 | 0x721ddf | 0x721de1 | 1 | 1 |
| 5 | 0x721de6 | 0x721de9 | 2 | 2 |
| 6 | 0x721e61 | 0x721ed8 | 1 | 0 |
| 7 | 0x721deb | 0x721df5 | 1 | 2 |
| 8 | 0x721df7 | 0x721df7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_11 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_6 | undefined4 |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x100000a0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00721dd0["thunk_FUN_00721dd0"]
    FUN_00401c79_caller["FUN_00401c79"]
    FUN_00401c79_caller --> thunk_FUN_00721dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c79` | `—` | `0x401c79` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c7e` | FUN_00401c79 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x721dd0` | FUN_00721dd0 | thunk_FUN_00721dd0 | — | UNCONDITIONAL_JUMP | No | Yes |
