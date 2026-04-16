# Function: `FUN_004b9dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9dd0` |
| **Signature** | `undefined FUN_004b9dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9dd0\n0x4b9df6"]
    BB1["Block 1\n0x4b9ea0\n0x4b9ea5"]
    BB2["Block 2\n0x4b9eab\n0x4b9eb0"]
    BB3["Block 3\n0x4b9eb6\n0x4b9eca"]
    BB4["Block 4\n0x4b9ed0\n0x4b9edb"]
    BB5["Block 5\n0x4b9ee1\n0x4b9efc"]
    BB6["Block 6\n0x4b9efe\n0x4b9f19"]
    BB7["Block 7\n0x4b9f6d\n0x4b9f7d"]
    BB8["Block 8\n0x4b9f6d\n0x4b9f7d"]
    BB9["Block 9\n0x4b9f6d\n0x4b9f7d"]
    BB10["Block 10\n0x4b9f34\n0x4b9f4e"]
    BB11["Block 11\n0x4b9f50\n0x4b9f66"]
    BB12["Block 12\n0x4b9dfc\n0x4b9dfc"]
    BB13["Block 13\n0x4b9dfe\n0x4b9e03"]
    BB14["Block 14\n0x4b9e4b\n0x4b9e62"]
    BB15["Block 15\n0x4b9e05\n0x4b9e08"]
    BB16["Block 16\n0x4b9e0e\n0x4b9e26"]
    BB17["Block 17\n0x4b9e2c\n0x4b9e48"]
    BB18["Block 18\n0x4b9f1c\n0x4b9f31"]
    BB19["Block 19\n0x4b9f6d\n0x4b9f7d"]
    BB20["Block 20\n0x4b9e65\n0x4b9e7f"]
    BB21["Block 21\n0x4b9f68\n0x4b9f68"]
    BB22["Block 22\n0x4b9e85\n0x4b9e9b"]
    BB23["Block 23\n0x4b9f6a\n0x4b9f7d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9dd0 | 0x4b9df6 | 0 | 2 |
| 1 | 0x4b9ea0 | 0x4b9ea5 | 1 | 2 |
| 2 | 0x4b9eab | 0x4b9eb0 | 1 | 2 |
| 3 | 0x4b9eb6 | 0x4b9eca | 1 | 2 |
| 4 | 0x4b9ed0 | 0x4b9edb | 1 | 2 |
| 5 | 0x4b9ee1 | 0x4b9efc | 1 | 2 |
| 6 | 0x4b9efe | 0x4b9f19 | 1 | 0 |
| 7 | 0x4b9f6d | 0x4b9f7d | 1 | 0 |
| 8 | 0x4b9f6d | 0x4b9f7d | 1 | 0 |
| 9 | 0x4b9f6d | 0x4b9f7d | 1 | 0 |
| 10 | 0x4b9f34 | 0x4b9f4e | 1 | 2 |
| 11 | 0x4b9f50 | 0x4b9f66 | 1 | 1 |
| 12 | 0x4b9dfc | 0x4b9dfc | 1 | 2 |
| 13 | 0x4b9dfe | 0x4b9e03 | 1 | 2 |
| 14 | 0x4b9e4b | 0x4b9e62 | 1 | 0 |
| 15 | 0x4b9e05 | 0x4b9e08 | 1 | 2 |
| 16 | 0x4b9e0e | 0x4b9e26 | 1 | 2 |
| 17 | 0x4b9e2c | 0x4b9e48 | 1 | 0 |
| 18 | 0x4b9f1c | 0x4b9f31 | 2 | 0 |
| 19 | 0x4b9f6d | 0x4b9f7d | 1 | 0 |
| 20 | 0x4b9e65 | 0x4b9e7f | 1 | 2 |
| 21 | 0x4b9f68 | 0x4b9f68 | 2 | 1 |
| 22 | 0x4b9e85 | 0x4b9e9b | 1 | 1 |
| 23 | 0x4b9f6a | 0x4b9f7d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 10 |
| `puVar4` | local | 4 |
| `pvStack_c` | local | 13 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 14 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x661a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9dd0["FUN_004b9dd0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9dd0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9dd0 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004b9dd0 -->|"call"| FUN_006346f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9dd0 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004b9dd0 -->|"call"| FUN_006346f0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004b9dd0 -->|"call"| FUN_00600ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9dd0 -->|"call"| FUN_0061a5a0_callee
    FUN_00661a60_callee["FUN_00661a60"]
    FUN_004b9dd0 -->|"call"| FUN_00661a60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9dd0 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004b9dd0 -->|"call"| FUN_006346f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9e10` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4b9e30` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9e67` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4b9e89` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4b9ec3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9ee6` | No | No |  |
| `FUN_00661a60` | `—` | `0x661a60` | `0x4b9f01` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9f36` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4b9f54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3afc` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9dd0 | — | READ | Yes | Yes |
