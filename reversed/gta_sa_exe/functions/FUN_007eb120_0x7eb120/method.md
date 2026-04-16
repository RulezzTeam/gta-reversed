# Function: `FUN_007eb120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb120` |
| **Signature** | `undefined FUN_007eb120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb120\n0x7eb140"]
    BB1["Block 1\n0x7eb142\n0x7eb142"]
    BB2["Block 2\n0x7eb145\n0x7eb14c"]
    BB3["Block 3\n0x7eb14e\n0x7eb14e"]
    BB4["Block 4\n0x7eb150\n0x7eb152"]
    BB5["Block 5\n0x7eb154\n0x7eb159"]
    BB6["Block 6\n0x7eb15b\n0x7eb15b"]
    BB7["Block 7\n0x7eb163\n0x7eb175"]
    BB8["Block 8\n0x7eb177\n0x7eb185"]
    BB9["Block 9\n0x7eb188\n0x7eb192"]
    BB10["Block 10\n0x7eb195\n0x7eb195"]
    BB11["Block 11\n0x7eb195\n0x7eb195"]
    BB12["Block 12\n0x7eb197\n0x7eb1a0"]
    BB13["Block 13\n0x7eb1a2\n0x7eb1a2"]
    BB14["Block 14\n0x7eb1a2\n0x7eb1a2"]
    BB15["Block 15\n0x7eb1a4\n0x7eb1b3"]
    BB16["Block 16\n0x7eb1b9\n0x7eb1c5"]
    BB17["Block 17\n0x7eb1c7\n0x7eb1c7"]
    BB18["Block 18\n0x7eb1ca\n0x7eb1d8"]
    BB19["Block 19\n0x7eb1da\n0x7eb1da"]
    BB20["Block 20\n0x7eb1dc\n0x7eb1de"]
    BB21["Block 21\n0x7eb1e0\n0x7eb1e5"]
    BB22["Block 22\n0x7eb1e7\n0x7eb1e7"]
    BB23["Block 23\n0x7eb1ef\n0x7eb201"]
    BB24["Block 24\n0x7eb203\n0x7eb211"]
    BB25["Block 25\n0x7eb214\n0x7eb21e"]
    BB26["Block 26\n0x7eb221\n0x7eb221"]
    BB27["Block 27\n0x7eb221\n0x7eb221"]
    BB28["Block 28\n0x7eb223\n0x7eb232"]
    BB29["Block 29\n0x7eb234\n0x7eb234"]
    BB30["Block 30\n0x7eb234\n0x7eb234"]
    BB31["Block 31\n0x7eb23a\n0x7eb251"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb120 | 0x7eb140 | 0 | 2 |
| 1 | 0x7eb142 | 0x7eb142 | 1 | 1 |
| 2 | 0x7eb145 | 0x7eb14c | 2 | 2 |
| 3 | 0x7eb14e | 0x7eb14e | 1 | 1 |
| 4 | 0x7eb150 | 0x7eb152 | 2 | 2 |
| 5 | 0x7eb154 | 0x7eb159 | 1 | 2 |
| 6 | 0x7eb15b | 0x7eb15b | 1 | 1 |
| 7 | 0x7eb163 | 0x7eb175 | 3 | 2 |
| 8 | 0x7eb177 | 0x7eb185 | 1 | 1 |
| 9 | 0x7eb188 | 0x7eb192 | 2 | 1 |
| 10 | 0x7eb195 | 0x7eb195 | 2 | 2 |
| 11 | 0x7eb195 | 0x7eb195 | 1 | 1 |
| 12 | 0x7eb197 | 0x7eb1a0 | 1 | 1 |
| 13 | 0x7eb1a2 | 0x7eb1a2 | 2 | 2 |
| 14 | 0x7eb1a2 | 0x7eb1a2 | 1 | 1 |
| 15 | 0x7eb1a4 | 0x7eb1b3 | 1 | 2 |
| 16 | 0x7eb1b9 | 0x7eb1c5 | 1 | 2 |
| 17 | 0x7eb1c7 | 0x7eb1c7 | 1 | 1 |
| 18 | 0x7eb1ca | 0x7eb1d8 | 2 | 2 |
| 19 | 0x7eb1da | 0x7eb1da | 1 | 1 |
| 20 | 0x7eb1dc | 0x7eb1de | 2 | 2 |
| 21 | 0x7eb1e0 | 0x7eb1e5 | 1 | 2 |
| 22 | 0x7eb1e7 | 0x7eb1e7 | 1 | 1 |
| 23 | 0x7eb1ef | 0x7eb201 | 3 | 2 |
| 24 | 0x7eb203 | 0x7eb211 | 1 | 1 |
| 25 | 0x7eb214 | 0x7eb21e | 2 | 1 |
| 26 | 0x7eb221 | 0x7eb221 | 2 | 2 |
| 27 | 0x7eb221 | 0x7eb221 | 1 | 1 |
| 28 | 0x7eb223 | 0x7eb232 | 1 | 1 |
| 29 | 0x7eb234 | 0x7eb234 | 2 | 2 |
| 30 | 0x7eb234 | 0x7eb234 | 1 | 1 |
| 31 | 0x7eb23a | 0x7eb251 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `puStack_4` | local | 4 |
| `puVar2` | local | 3 |
| `puVar4` | local | 10 |
| `puVar6` | local | 7 |
| `puVar7` | local | 12 |
| `uVar1` | local | 2 |
| `uVar3` | local | 11 |
| `uVar5` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001c9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eb120["FUN_007eb120"]
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007eb120
    FUN_007ea2e0_caller["FUN_007ea2e0"]
    FUN_007ea2e0_caller --> FUN_007eb120
    None_callee[""]
    FUN_007eb120 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eb120 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` |
| `FUN_007ea2e0` | `—` | `0x7ea2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb17d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb209` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ea16c` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d07` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9db1` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9df6` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e977d` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9e65` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9ecd` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9f27` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9f80` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9fd4` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea020` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea05c` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea08a` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea0c3` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea10f` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea9a5` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d43` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea8c3` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea720` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea80d` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea918` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
