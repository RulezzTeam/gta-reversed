# Function: `FUN_005eef80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eef80` |
| **Signature** | `undefined FUN_005eef80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5eef80\n0x5eefa6"]
    BB1["Block 1\n0x5eefa6\n0x5eefa6"]
    BB2["Block 2\n0x5eefb0\n0x5eefb6"]
    BB3["Block 3\n0x5eefbc\n0x5eefc1"]
    BB4["Block 4\n0x5eefc3\n0x5eefd8"]
    BB5["Block 5\n0x5eefd8\n0x5eefd8"]
    BB6["Block 6\n0x5eefe0\n0x5eefe6"]
    BB7["Block 7\n0x5eeff1\n0x5ef002"]
    BB8["Block 8\n0x5eefe8\n0x5eefed"]
    BB9["Block 9\n0x5ef007\n0x5ef00d"]
    BB10["Block 10\n0x5ef013\n0x5ef01d"]
    BB11["Block 11\n0x5ef023\n0x5ef028"]
    BB12["Block 12\n0x5ef01f\n0x5ef021"]
    BB13["Block 13\n0x5ef02b\n0x5ef064"]
    BB14["Block 14\n0x5ef082\n0x5ef082"]
    BB15["Block 15\n0x5ef066\n0x5ef080"]
    BB16["Block 16\n0x5ef084\n0x5ef098"]
    BB17["Block 17\n0x5ef0a2\n0x5ef0ac"]
    BB18["Block 18\n0x5ef101\n0x5ef11b"]
    BB19["Block 19\n0x5ef11d\n0x5ef12e"]
    BB20["Block 20\n0x5ef0ae\n0x5ef0b7"]
    BB21["Block 21\n0x5ef0dd\n0x5ef0f5"]
    BB22["Block 22\n0x5ef0f7\n0x5ef0ff"]
    BB23["Block 23\n0x5ef0b9\n0x5ef0d1"]
    BB24["Block 24\n0x5ef0d3\n0x5ef0db"]
    BB25["Block 25\n0x5ef130\n0x5ef130"]
    BB26["Block 26\n0x5ef132\n0x5ef157"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eef80 | 0x5eefa6 | 0 | 1 |
| 1 | 0x5eefa6 | 0x5eefa6 | 2 | 2 |
| 2 | 0x5eefb0 | 0x5eefb6 | 1 | 2 |
| 3 | 0x5eefbc | 0x5eefc1 | 1 | 1 |
| 4 | 0x5eefc3 | 0x5eefd8 | 1 | 1 |
| 5 | 0x5eefd8 | 0x5eefd8 | 2 | 2 |
| 6 | 0x5eefe0 | 0x5eefe6 | 1 | 2 |
| 7 | 0x5eeff1 | 0x5ef002 | 1 | 1 |
| 8 | 0x5eefe8 | 0x5eefed | 1 | 1 |
| 9 | 0x5ef007 | 0x5ef00d | 2 | 2 |
| 10 | 0x5ef013 | 0x5ef01d | 2 | 2 |
| 11 | 0x5ef023 | 0x5ef028 | 1 | 1 |
| 12 | 0x5ef01f | 0x5ef021 | 1 | 1 |
| 13 | 0x5ef02b | 0x5ef064 | 2 | 2 |
| 14 | 0x5ef082 | 0x5ef082 | 1 | 1 |
| 15 | 0x5ef066 | 0x5ef080 | 1 | 1 |
| 16 | 0x5ef084 | 0x5ef098 | 2 | 2 |
| 17 | 0x5ef0a2 | 0x5ef0ac | 3 | 2 |
| 18 | 0x5ef101 | 0x5ef11b | 1 | 2 |
| 19 | 0x5ef11d | 0x5ef12e | 1 | 1 |
| 20 | 0x5ef0ae | 0x5ef0b7 | 1 | 2 |
| 21 | 0x5ef0dd | 0x5ef0f5 | 1 | 2 |
| 22 | 0x5ef0f7 | 0x5ef0ff | 1 | 1 |
| 23 | 0x5ef0b9 | 0x5ef0d1 | 1 | 2 |
| 24 | 0x5ef0d3 | 0x5ef0db | 1 | 1 |
| 25 | 0x5ef130 | 0x5ef130 | 3 | 1 |
| 26 | 0x5ef132 | 0x5ef157 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_1c` | local | 25 |
| `iVar1` | local | 1 |
| `iVar6` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 24 |
| `piStack_38` | local | 30 |
| `piVar3` | local | 4 |
| `puStack_8` | local | 26 |
| `puVar5` | local | 3 |
| `pvStack_10` | local | 24 |
| `pvStack_c` | local | 24 |
| `uStack_4` | local | 25 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ee200, 8) |
| call_arg | callee: (ram, 0x5ec220, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b640, 8) |
| call_arg | callee: (ram, 0x5eeca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6331a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6326f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5eb550, 8) |
| call_arg | callee: (ram, 0x6325f0, 8) |
| call_arg | callee: (ram, 0x5eeca0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eef80["FUN_005eef80"]
    FUN_005ef920_caller["FUN_005ef920"]
    FUN_005ef920_caller --> FUN_005eef80
    FUN_005ee200_callee["FUN_005ee200"]
    FUN_005eef80 -->|"call"| FUN_005ee200_callee
    FUN_005ec220_callee["FUN_005ec220"]
    FUN_005eef80 -->|"call"| FUN_005ec220_callee
    None_callee[""]
    FUN_005eef80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005eef80 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005eef80 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b640_callee["FUN_0066b640"]
    FUN_005eef80 -->|"call"| FUN_0066b640_callee
    FUN_005eeca0_callee["FUN_005eeca0"]
    FUN_005eef80 -->|"call"| FUN_005eeca0_callee
    None_callee[""]
    FUN_005eef80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005eef80 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005eef80 -->|"call"| FUN_0061a5a0_callee
    FUN_006331a0_callee["FUN_006331a0"]
    FUN_005eef80 -->|"call"| FUN_006331a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005eef80 -->|"call"| FUN_0061a5a0_callee
    FUN_006326f0_callee["FUN_006326f0"]
    FUN_005eef80 -->|"call"| FUN_006326f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005eef80 -->|"call"| FUN_0061a5a0_callee
    FUN_005eb550_callee["FUN_005eb550"]
    FUN_005eef80 -->|"call"| FUN_005eb550_callee
    FUN_006325f0_callee["FUN_006325f0"]
    FUN_005eef80 -->|"call"| FUN_006325f0_callee
    FUN_005eeca0_callee["FUN_005eeca0"]
    FUN_005eef80 -->|"call"| FUN_005eeca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ef920` | `—` | `0x5ef920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee200` | `—` | `0x5ee200` | `0x5eefcb` | No | No |  |
| `FUN_005ec220` | `—` | `0x5ec220` | `0x5ef002` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ef035` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ef042` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5ef04e` | No | No |  |
| `FUN_0066b640` | `—` | `0x66b640` | `0x5ef07b` | No | No |  |
| `FUN_005eeca0` | `—` | `0x5eeca0` | `0x5ef090` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ef0a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ef0b2` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5ef0bb` | No | No |  |
| `FUN_006331a0` | `—` | `0x6331a0` | `0x5ef0d6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5ef0df` | No | No |  |
| `FUN_006326f0` | `—` | `0x6326f0` | `0x5ef0fa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5ef103` | No | No |  |
| `FUN_005eb550` | `—` | `0x5eb550` | `0x5ef120` | No | No |  |
| `FUN_006325f0` | `—` | `0x6325f0` | `0x5ef129` | No | No |  |
| `FUN_005eeca0` | `—` | `0x5eeca0` | `0x5ef13e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ef975` | FUN_005ef920 | — | UNCONDITIONAL_CALL | Yes | Yes |
