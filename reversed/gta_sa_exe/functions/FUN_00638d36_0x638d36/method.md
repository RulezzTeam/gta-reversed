# Function: `FUN_00638d36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638d36` |
| **Signature** | `undefined FUN_00638d36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x638d36\n0x638d55"]
    BB1["Block 1\n0x638eca\n0x638ed0"]
    BB2["Block 2\n0x638ed2\n0x638ee2"]
    BB3["Block 3\n0x638d5b\n0x638d5b"]
    BB4["Block 4\n0x638e65\n0x638e6d"]
    BB5["Block 5\n0x638e6f\n0x638e75"]
    BB6["Block 6\n0x638e7b\n0x638ea0"]
    BB7["Block 7\n0x638ea2\n0x638ec7"]
    BB8["Block 8\n0x638d61\n0x638d67"]
    BB9["Block 9\n0x638de7\n0x638dec"]
    BB10["Block 10\n0x638e0d\n0x638e3b"]
    BB11["Block 11\n0x638dee\n0x638e06"]
    BB12["Block 12\n0x638e3b\n0x638e3b"]
    BB13["Block 13\n0x638e41\n0x638e62"]
    BB14["Block 14\n0x638d69\n0x638d6a"]
    BB15["Block 15\n0x638d70\n0x638d75"]
    BB16["Block 16\n0x638d8f\n0x638db3"]
    BB17["Block 17\n0x638d77\n0x638d8d"]
    BB18["Block 18\n0x638dbb\n0x638dbd"]
    BB19["Block 19\n0x638dc3\n0x638de4"]
    BB20["Block 20\n0x638ee9\n0x638ef9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638d36 | 0x638d55 | 0 | 2 |
| 1 | 0x638eca | 0x638ed0 | 1 | 2 |
| 2 | 0x638ed2 | 0x638ee2 | 1 | 1 |
| 3 | 0x638d5b | 0x638d5b | 1 | 2 |
| 4 | 0x638e65 | 0x638e6d | 1 | 2 |
| 5 | 0x638e6f | 0x638e75 | 1 | 1 |
| 6 | 0x638e7b | 0x638ea0 | 2 | 2 |
| 7 | 0x638ea2 | 0x638ec7 | 1 | 0 |
| 8 | 0x638d61 | 0x638d67 | 1 | 2 |
| 9 | 0x638de7 | 0x638dec | 1 | 2 |
| 10 | 0x638e0d | 0x638e3b | 1 | 1 |
| 11 | 0x638dee | 0x638e06 | 1 | 1 |
| 12 | 0x638e3b | 0x638e3b | 2 | 2 |
| 13 | 0x638e41 | 0x638e62 | 1 | 0 |
| 14 | 0x638d69 | 0x638d6a | 1 | 2 |
| 15 | 0x638d70 | 0x638d75 | 1 | 2 |
| 16 | 0x638d8f | 0x638db3 | 1 | 1 |
| 17 | 0x638d77 | 0x638d8d | 1 | 1 |
| 18 | 0x638dbb | 0x638dbd | 2 | 2 |
| 19 | 0x638dc3 | 0x638de4 | 1 | 0 |
| 20 | 0x638ee9 | 0x638ef9 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `puStack_8` | local | 17 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 18 |
| `uStack_4` | local | 22 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x633250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6332c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ec980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00638d36["FUN_00638d36"]
    FUN_00402177_caller["FUN_00402177"]
    FUN_00402177_caller --> FUN_00638d36
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638d36 -->|"call"| FUN_0061a5a0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638d36 -->|"call"| FUN_00681740_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638d36 -->|"call"| FUN_0061a5a0_callee
    FUN_00633250_callee["FUN_00633250"]
    FUN_00638d36 -->|"call"| FUN_00633250_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638d36 -->|"call"| FUN_0061a5a0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638d36 -->|"call"| FUN_00681740_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638d36 -->|"call"| FUN_0061a5a0_callee
    FUN_006332c0_callee["FUN_006332c0"]
    FUN_00638d36 -->|"call"| FUN_006332c0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00638d36 -->|"call"| FUN_00571a00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638d36 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00638d36 -->|"call"| FUN_0061a3b0_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00638d36 -->|"call"| FUN_005ee190_callee
    FUN_005ec980_callee["FUN_005ec980"]
    FUN_00638d36 -->|"call"| FUN_005ec980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402177` | `—` | `0x402177` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638d79` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638da0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638da7` | No | No |  |
| `FUN_00633250` | `—` | `0x633250` | `0x638dcf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638df0` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638e1e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638e25` | No | No |  |
| `FUN_006332c0` | `—` | `0x6332c0` | `0x638e4d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x638e70` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638e88` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x638ea7` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x638edb` | No | No |  |
| `FUN_005ec980` | `—` | `0x5ec980` | `0x638ee2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40217d` | FUN_00402177 | — | UNCONDITIONAL_CALL | Yes | Yes |
