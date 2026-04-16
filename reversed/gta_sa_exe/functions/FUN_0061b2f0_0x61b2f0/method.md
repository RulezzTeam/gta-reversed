# Function: `FUN_0061b2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b2f0` |
| **Signature** | `undefined FUN_0061b2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x61b2f0\n0x61b313"]
    BB1["Block 1\n0x61b404\n0x61b41c"]
    BB2["Block 2\n0x61b41e\n0x61b441"]
    BB3["Block 3\n0x61b319\n0x61b31e"]
    BB4["Block 4\n0x61b444\n0x61b457"]
    BB5["Block 5\n0x61b324\n0x61b33c"]
    BB6["Block 6\n0x61b349\n0x61b349"]
    BB7["Block 7\n0x61b33e\n0x61b347"]
    BB8["Block 8\n0x61b34b\n0x61b36d"]
    BB9["Block 9\n0x61b391\n0x61b391"]
    BB10["Block 10\n0x61b36f\n0x61b38f"]
    BB11["Block 11\n0x61b393\n0x61b3bb"]
    BB12["Block 12\n0x61b3dc\n0x61b3dc"]
    BB13["Block 13\n0x61b3bd\n0x61b3da"]
    BB14["Block 14\n0x61b3de\n0x61b401"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b2f0 | 0x61b313 | 0 | 2 |
| 1 | 0x61b404 | 0x61b41c | 1 | 2 |
| 2 | 0x61b41e | 0x61b441 | 1 | 0 |
| 3 | 0x61b319 | 0x61b31e | 1 | 2 |
| 4 | 0x61b444 | 0x61b457 | 2 | 0 |
| 5 | 0x61b324 | 0x61b33c | 1 | 2 |
| 6 | 0x61b349 | 0x61b349 | 1 | 1 |
| 7 | 0x61b33e | 0x61b347 | 1 | 1 |
| 8 | 0x61b34b | 0x61b36d | 2 | 2 |
| 9 | 0x61b391 | 0x61b391 | 1 | 1 |
| 10 | 0x61b36f | 0x61b38f | 1 | 1 |
| 11 | 0x61b393 | 0x61b3bb | 2 | 2 |
| 12 | 0x61b3dc | 0x61b3dc | 1 | 1 |
| 13 | 0x61b3bd | 0x61b3da | 1 | 1 |
| 14 | 0x61b3de | 0x61b401 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 4 |
| `uVar3` | local | 7 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61ae50, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061b2f0["FUN_0061b2f0"]
    FUN_0061b580_caller["FUN_0061b580"]
    FUN_0061b580_caller --> FUN_0061b2f0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0061b2f0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0061b2f0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0061b2f0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0061b2f0 -->|"call"| FUN_00407180_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0061b2f0 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0061b2f0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0061b2f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061ae50_callee["FUN_0061ae50"]
    FUN_0061b2f0 -->|"call"| FUN_0061ae50_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0061b2f0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0061b2f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0061b2f0 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061b580` | `—` | `0x61b580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x61b326` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x61b340` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x61b355` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x61b37f` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x61b38a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x61b39e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x61b3a5` | No | No |  |
| `FUN_0061ae50` | `—` | `0x61ae50` | `0x61b3d5` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x61b3e9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x61b406` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x61b42b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b6b9` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b54b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b564` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0061b2f0 | — | READ | Yes | Yes |
