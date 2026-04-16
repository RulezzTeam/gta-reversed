# Function: `FUN_00628c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628c80` |
| **Signature** | `undefined FUN_00628c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x628c80\n0x628c8f"]
    BB1["Block 1\n0x628c96\n0x628c96"]
    BB2["Block 2\n0x628c91\n0x628c94"]
    BB3["Block 3\n0x628c99\n0x628cb9"]
    BB4["Block 4\n0x628cc0\n0x628cc0"]
    BB5["Block 5\n0x628cbb\n0x628cbe"]
    BB6["Block 6\n0x628cc3\n0x628d72"]
    BB7["Block 7\n0x628d74\n0x628d76"]
    BB8["Block 8\n0x628d7c\n0x628d8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628c80 | 0x628c8f | 0 | 2 |
| 1 | 0x628c96 | 0x628c96 | 1 | 1 |
| 2 | 0x628c91 | 0x628c94 | 1 | 1 |
| 3 | 0x628c99 | 0x628cb9 | 2 | 2 |
| 4 | 0x628cc0 | 0x628cc0 | 1 | 1 |
| 5 | 0x628cbb | 0x628cbe | 1 | 1 |
| 6 | 0x628cc3 | 0x628d72 | 2 | 2 |
| 7 | 0x628d74 | 0x628d76 | 1 | 1 |
| 8 | 0x628d7c | 0x628d8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 6 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00628c80["FUN_00628c80"]
    FUN_00628fa0_caller["FUN_00628fa0"]
    FUN_00628fa0_caller --> FUN_00628c80
    FUN_0062e0a0_caller["FUN_0062e0a0"]
    FUN_0062e0a0_caller --> FUN_00628c80
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00628c80 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00628c80 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628fa0` | `—` | `0x628fa0` |
| `FUN_0062e0a0` | `—` | `0x62e0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x628d41` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x628d48` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629001` | FUN_00628fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62900f` | FUN_00628fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e0df` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
