# Function: `FUN_0069d460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d460` |
| **Signature** | `undefined FUN_0069d460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x69d460\n0x69d4bc"]
    BB1["Block 1\n0x69d4c2\n0x69d4cd"]
    BB2["Block 2\n0x69d6ad\n0x69d6ad"]
    BB3["Block 3\n0x69d6b5\n0x69d6c7"]
    BB4["Block 4\n0x69d6cd\n0x69d6d6"]
    BB5["Block 5\n0x69d6dc\n0x69d6f4"]
    BB6["Block 6\n0x69d6fa\n0x69d715"]
    BB7["Block 7\n0x69d792\n0x69d7be"]
    BB8["Block 8\n0x69d7d7\n0x69d7d7"]
    BB9["Block 9\n0x69d7c0\n0x69d7d5"]
    BB10["Block 10\n0x69d7d9\n0x69d805"]
    BB11["Block 11\n0x69d823\n0x69d823"]
    BB12["Block 12\n0x69d807\n0x69d821"]
    BB13["Block 13\n0x69d825\n0x69d892"]
    BB14["Block 14\n0x69d717\n0x69d78d"]
    BB15["Block 15\n0x69d896\n0x69d8a2"]
    BB16["Block 16\n0x69d8a8\n0x69d8b2"]
    BB17["Block 17\n0x69d4d3\n0x69d4ef"]
    BB18["Block 18\n0x69d515\n0x69d527"]
    BB19["Block 19\n0x69d530\n0x69d542"]
    BB20["Block 20\n0x69d548\n0x69d551"]
    BB21["Block 21\n0x69d557\n0x69d56f"]
    BB22["Block 22\n0x69d575\n0x69d594"]
    BB23["Block 23\n0x69d60b\n0x69d685"]
    BB24["Block 24\n0x69d596\n0x69d609"]
    BB25["Block 25\n0x69d68a\n0x69d696"]
    BB26["Block 26\n0x69d69c\n0x69d6a8"]
    BB27["Block 27\n0x69d8b4\n0x69d8b9"]
    BB28["Block 28\n0x69d8be\n0x69d8d2"]
    BB29["Block 29\n0x69d4f1\n0x69d512"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB19
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d460 | 0x69d4bc | 0 | 2 |
| 1 | 0x69d4c2 | 0x69d4cd | 1 | 2 |
| 2 | 0x69d6ad | 0x69d6ad | 1 | 1 |
| 3 | 0x69d6b5 | 0x69d6c7 | 2 | 2 |
| 4 | 0x69d6cd | 0x69d6d6 | 1 | 2 |
| 5 | 0x69d6dc | 0x69d6f4 | 1 | 2 |
| 6 | 0x69d6fa | 0x69d715 | 1 | 2 |
| 7 | 0x69d792 | 0x69d7be | 2 | 2 |
| 8 | 0x69d7d7 | 0x69d7d7 | 1 | 1 |
| 9 | 0x69d7c0 | 0x69d7d5 | 1 | 1 |
| 10 | 0x69d7d9 | 0x69d805 | 2 | 2 |
| 11 | 0x69d823 | 0x69d823 | 1 | 1 |
| 12 | 0x69d807 | 0x69d821 | 1 | 1 |
| 13 | 0x69d825 | 0x69d892 | 2 | 1 |
| 14 | 0x69d717 | 0x69d78d | 1 | 1 |
| 15 | 0x69d896 | 0x69d8a2 | 4 | 2 |
| 16 | 0x69d8a8 | 0x69d8b2 | 1 | 1 |
| 17 | 0x69d4d3 | 0x69d4ef | 1 | 2 |
| 18 | 0x69d515 | 0x69d527 | 1 | 1 |
| 19 | 0x69d530 | 0x69d542 | 2 | 2 |
| 20 | 0x69d548 | 0x69d551 | 1 | 2 |
| 21 | 0x69d557 | 0x69d56f | 1 | 2 |
| 22 | 0x69d575 | 0x69d594 | 1 | 2 |
| 23 | 0x69d60b | 0x69d685 | 2 | 1 |
| 24 | 0x69d596 | 0x69d609 | 1 | 1 |
| 25 | 0x69d68a | 0x69d696 | 4 | 2 |
| 26 | 0x69d69c | 0x69d6a8 | 1 | 1 |
| 27 | 0x69d8b4 | 0x69d8b9 | 2 | 1 |
| 28 | 0x69d8be | 0x69d8d2 | 2 | 0 |
| 29 | 0x69d4f1 | 0x69d512 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_ac` | local | 55 |
| `appuStack_b8` | local | 57 |
| `appuStack_c4` | local | 57 |
| `cVar2` | local | 6 |
| `iStack_b0` | local | 30 |
| `iStack_c` | local | 53 |
| `iStack_c8` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 7 |
| `param_1` | param | 1 |
| `puStack_10` | local | 54 |
| `puStack_bc` | local | 52 |
| `puVar1` | local | 1 |
| `pvStack_14` | local | 55 |
| `uVar5` | local | 10 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f79c0, 8) |
| call_arg | callee: (ram, 0x5f79c0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7ee0, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x69c850, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x622b80, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x622c20, 8) |
| call_arg | callee: (ram, 0x622240, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6222b0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x622bc0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d460["FUN_0069d460"]
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069d460 -->|"call"| FUN_005f79c0_callee
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069d460 -->|"call"| FUN_005f79c0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0069d460 -->|"call"| FUN_005f7e80_callee
    FUN_005f7ee0_callee["FUN_005f7ee0"]
    FUN_0069d460 -->|"call"| FUN_005f7ee0_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_0069d460 -->|"call"| FID_conflict__wprintf_callee
    FUN_0069c850_callee["FUN_0069c850"]
    FUN_0069d460 -->|"call"| FUN_0069c850_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069d460 -->|"call"| FUN_005f69b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069d460 -->|"call"| FUN_005df8f0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0069d460 -->|"call"| FUN_0073b1c0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0069d460 -->|"call"| FUN_0073b1c0_callee
    FUN_00622b80_callee["FUN_00622b80"]
    FUN_0069d460 -->|"call"| FUN_00622b80_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0069d460 -->|"call"| FUN_0061a390_callee
    FUN_005f8510_callee["FUN_005f8510"]
    FUN_0069d460 -->|"call"| FUN_005f8510_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0069d460 -->|"call"| FUN_0061a3a0_callee
    FUN_00622c20_callee["FUN_00622c20"]
    FUN_0069d460 -->|"call"| FUN_00622c20_callee
    FUN_00622240_callee["FUN_00622240"]
    FUN_0069d460 -->|"call"| FUN_00622240_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0069d460 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69d495` | No | No |  |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69d4a5` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x69d4c3` | No | No |  |
| `FUN_005f7ee0` | `—` | `0x5f7ee0` | `0x69d4d4` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x69d4f6` | No | No |  |
| `FUN_0069c850` | `—` | `0x69c850` | `0x69d51f` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69d539` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69d54a` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69d568` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69d58d` | No | No |  |
| `FUN_00622b80` | `—` | `0x622b80` | `0x69d59b` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d5af` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d5d7` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d5f0` | No | No |  |
| `FUN_00622c20` | `—` | `0x622c20` | `0x69d604` | No | No |  |
| `FUN_00622240` | `—` | `0x622240` | `0x69d61c` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d630` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d658` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d671` | No | No |  |
| `FUN_006222b0` | `—` | `0x6222b0` | `0x69d685` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69d6a0` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69d6be` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69d6cf` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69d6ed` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69d70e` | No | No |  |
| `FUN_00622bc0` | `—` | `0x622bc0` | `0x69d71f` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d733` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d75b` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d774` | No | No |  |
| `FUN_00622c20` | `—` | `0x622c20` | `0x69d788` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x69d796` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69d7a8` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x69d7d0` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69d7e6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69d7ed` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x69d811` | No | No |  |
| `thunk_FUN_01564820` | `—` | `0x48e0a0` | `0x69d81c` | No | Yes | FUN_01564820 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69d832` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d83b` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d864` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d879` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x69d88d` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69d8ac` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x69d8b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c810` | — | — | DATA | No | Yes |
