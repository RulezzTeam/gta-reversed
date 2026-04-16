# Function: `thunk_FUN_01568c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c600` |
| **Signature** | `undefined thunk_FUN_01568c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01568c10` @ `0x1568c10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x41c600\n0x1568c67"]
    BB1["Block 1\n0x1568c77\n0x1568c77"]
    BB2["Block 2\n0x1568c69\n0x1568c75"]
    BB3["Block 3\n0x1568c79\n0x1568ca8"]
    BB4["Block 4\n0x1568cb7\n0x1568cb7"]
    BB5["Block 5\n0x1568caa\n0x1568cb5"]
    BB6["Block 6\n0x1568cb9\n0x1568ce8"]
    BB7["Block 7\n0x1568cf8\n0x1568cf8"]
    BB8["Block 8\n0x1568cea\n0x1568cf6"]
    BB9["Block 9\n0x1568cfa\n0x1568d29"]
    BB10["Block 10\n0x1568d38\n0x1568d38"]
    BB11["Block 11\n0x1568d2b\n0x1568d36"]
    BB12["Block 12\n0x1568d3a\n0x1568d82"]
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
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c600 | 0x1568c67 | 0 | 2 |
| 1 | 0x1568c77 | 0x1568c77 | 1 | 1 |
| 2 | 0x1568c69 | 0x1568c75 | 1 | 1 |
| 3 | 0x1568c79 | 0x1568ca8 | 2 | 2 |
| 4 | 0x1568cb7 | 0x1568cb7 | 1 | 1 |
| 5 | 0x1568caa | 0x1568cb5 | 1 | 1 |
| 6 | 0x1568cb9 | 0x1568ce8 | 2 | 2 |
| 7 | 0x1568cf8 | 0x1568cf8 | 1 | 1 |
| 8 | 0x1568cea | 0x1568cf6 | 1 | 1 |
| 9 | 0x1568cfa | 0x1568d29 | 2 | 2 |
| 10 | 0x1568d38 | 0x1568d38 | 1 | 1 |
| 11 | 0x1568d2b | 0x1568d36 | 1 | 1 |
| 12 | 0x1568d3a | 0x1568d82 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 4 |
| `bVar8` | local | 4 |
| `bVar9` | local | 4 |
| `iVar3` | local | 3 |
| `in_AC` | local | 18 |
| `in_AF` | local | 18 |
| `in_ID` | local | 18 |
| `in_IF` | local | 18 |
| `in_NT` | local | 18 |
| `in_TF` | local | 18 |
| `in_VIF` | local | 18 |
| `in_VIP` | local | 18 |
| `param_1` | param | 1 |
| `puStack_8` | local | 20 |
| `pvStack_c` | local | 20 |
| `uStack_24` | local | 32 |
| `uStack_28` | local | 30 |
| `uStack_4` | local | 25 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar4` | local | 10 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1a50, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x659310, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x659310, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01568c10["thunk_FUN_01568c10"]
    FUN_006d1a50_callee["FUN_006d1a50"]
    thunk_FUN_01568c10 -->|"call"| FUN_006d1a50_callee
    FUN_006d1aa0_callee["FUN_006d1aa0"]
    thunk_FUN_01568c10 -->|"call"| FUN_006d1aa0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568c10 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    thunk_FUN_01568c10 -->|"call"| FUN_0063c340_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01568c10 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568c10 -->|"call"| FUN_0061a5a0_callee
    FUN_00659310_callee["FUN_00659310"]
    thunk_FUN_01568c10 -->|"call"| FUN_00659310_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01568c10 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568c10 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    thunk_FUN_01568c10 -->|"call"| FUN_0063c340_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01568c10 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568c10 -->|"call"| FUN_0061a5a0_callee
    FUN_00659310_callee["FUN_00659310"]
    thunk_FUN_01568c10 -->|"call"| FUN_00659310_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01568c10 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01568c10 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01568c10 -->|"call"| None_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01568c10 -->|"call"| FUN_00681af0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x1568c38` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x1568c48` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568c51` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x1568c70` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1568c8b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568c92` | No | No |  |
| `FUN_00659310` | `—` | `0x659310` | `0x1568cb0` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1568ccb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568cd2` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x1568cf1` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1568d0c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568d13` | No | No |  |
| `FUN_00659310` | `—` | `0x659310` | `0x1568d31` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1568d5a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1568d5e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1568d5e` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1568d6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42bc1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1568c10` | FUN_01568c10 | thunk_FUN_01568c10 | — | UNCONDITIONAL_JUMP | No | Yes |
