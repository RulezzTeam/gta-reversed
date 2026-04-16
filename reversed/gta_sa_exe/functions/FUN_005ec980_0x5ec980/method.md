# Function: `FUN_005ec980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec980` |
| **Signature** | `undefined FUN_005ec980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec980\n0x5ec98a"]
    BB1["Block 1\n0x5ec98c\n0x5ec990"]
    BB2["Block 2\n0x5ec993\n0x5ec9a2"]
    BB3["Block 3\n0x5ec9a8\n0x5ec9b7"]
    BB4["Block 4\n0x5eca69\n0x5eca7c"]
    BB5["Block 5\n0x5eca53\n0x5eca66"]
    BB6["Block 6\n0x5eca40\n0x5eca50"]
    BB7["Block 7\n0x5eca2d\n0x5eca3d"]
    BB8["Block 8\n0x5eca1a\n0x5eca2a"]
    BB9["Block 9\n0x5eca07\n0x5eca17"]
    BB10["Block 10\n0x5ec9f4\n0x5eca04"]
    BB11["Block 11\n0x5ec9e1\n0x5ec9f1"]
    BB12["Block 12\n0x5ec9be\n0x5ec9cb"]
    BB13["Block 13\n0x5ec9ce\n0x5ec9de"]
    BB14["Block 14\n0x5eca7f\n0x5eca84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec980 | 0x5ec98a | 0 | 2 |
| 1 | 0x5ec98c | 0x5ec990 | 1 | 0 |
| 2 | 0x5ec993 | 0x5ec9a2 | 1 | 2 |
| 3 | 0x5ec9a8 | 0x5ec9b7 | 1 | 11 |
| 4 | 0x5eca69 | 0x5eca7c | 1 | 0 |
| 5 | 0x5eca53 | 0x5eca66 | 1 | 0 |
| 6 | 0x5eca40 | 0x5eca50 | 1 | 0 |
| 7 | 0x5eca2d | 0x5eca3d | 1 | 0 |
| 8 | 0x5eca1a | 0x5eca2a | 1 | 0 |
| 9 | 0x5eca07 | 0x5eca17 | 1 | 0 |
| 10 | 0x5ec9f4 | 0x5eca04 | 1 | 0 |
| 11 | 0x5ec9e1 | 0x5ec9f1 | 1 | 0 |
| 12 | 0x5ec9be | 0x5ec9cb | 1 | 0 |
| 13 | 0x5ec9ce | 0x5ec9de | 1 | 0 |
| 14 | 0x5eca7f | 0x5eca84 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ebcb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec980["FUN_005ec980"]
    FUN_00632730_caller["FUN_00632730"]
    FUN_00632730_caller --> FUN_005ec980
    FUN_00638d36_caller["FUN_00638d36"]
    FUN_00638d36_caller --> FUN_005ec980
    FUN_005ebcb0_callee["FUN_005ebcb0"]
    FUN_005ec980 -->|"call"| FUN_005ebcb0_callee
    None_callee[""]
    FUN_005ec980 --->|"indirect"| None_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
    FUN_005ec660_callee["FUN_005ec660"]
    FUN_005ec980 -->|"call"| FUN_005ec660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00632730` | `—` | `0x632730` |
| `FUN_00638d36` | `—` | `0x638d36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ebcb0` | `—` | `0x5ebcb0` | `0x5ec99b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec9ac` | Yes | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5ec9c3` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5ec9d6` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5ec9e9` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5ec9fc` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca0f` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca22` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca35` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca48` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca5e` | No | No |  |
| `FUN_005ec660` | `—` | `0x5ec660` | `0x5eca74` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6327b1` | FUN_00632730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6388a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ee2` | FUN_00638d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
