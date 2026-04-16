# Function: `FUN_004b5ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5ac0` |
| **Signature** | `undefined FUN_004b5ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5ac0\n0x4b5ae5"]
    BB1["Block 1\n0x4b5cdc\n0x4b5cec"]
    BB2["Block 2\n0x4b5aeb\n0x4b5b30"]
    BB3["Block 3\n0x4b5b32\n0x4b5b41"]
    BB4["Block 4\n0x4b5b43\n0x4b5b53"]
    BB5["Block 5\n0x4b5b55\n0x4b5b57"]
    BB6["Block 6\n0x4b5b59\n0x4b5b6a"]
    BB7["Block 7\n0x4b5b6c\n0x4b5b86"]
    BB8["Block 8\n0x4b5b89\n0x4b5b95"]
    BB9["Block 9\n0x4b5b97\n0x4b5ba5"]
    BB10["Block 10\n0x4b5baa\n0x4b5bb3"]
    BB11["Block 11\n0x4b5bb5\n0x4b5bb9"]
    BB12["Block 12\n0x4b5bbb\n0x4b5bc4"]
    BB13["Block 13\n0x4b5bc6\n0x4b5c0e"]
    BB14["Block 14\n0x4b5c13\n0x4b5c24"]
    BB15["Block 15\n0x4b5c2a\n0x4b5c33"]
    BB16["Block 16\n0x4b5c35\n0x4b5c3b"]
    BB17["Block 17\n0x4b5c3d\n0x4b5c40"]
    BB18["Block 18\n0x4b5c42\n0x4b5c45"]
    BB19["Block 19\n0x4b5c47\n0x4b5c47"]
    BB20["Block 20\n0x4b5c4e\n0x4b5c5a"]
    BB21["Block 21\n0x4b5c5c\n0x4b5c6f"]
    BB22["Block 22\n0x4b5c75\n0x4b5c82"]
    BB23["Block 23\n0x4b5c84\n0x4b5ca9"]
    BB24["Block 24\n0x4b5cab\n0x4b5cb4"]
    BB25["Block 25\n0x4b5cb6\n0x4b5cd6"]
    BB26["Block 26\n0x4b5cdc\n0x4b5cec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5ac0 | 0x4b5ae5 | 0 | 2 |
| 1 | 0x4b5cdc | 0x4b5cec | 1 | 0 |
| 2 | 0x4b5aeb | 0x4b5b30 | 1 | 2 |
| 3 | 0x4b5b32 | 0x4b5b41 | 1 | 2 |
| 4 | 0x4b5b43 | 0x4b5b53 | 1 | 2 |
| 5 | 0x4b5b55 | 0x4b5b57 | 2 | 2 |
| 6 | 0x4b5b59 | 0x4b5b6a | 1 | 2 |
| 7 | 0x4b5b6c | 0x4b5b86 | 1 | 1 |
| 8 | 0x4b5b89 | 0x4b5b95 | 5 | 2 |
| 9 | 0x4b5b97 | 0x4b5ba5 | 1 | 1 |
| 10 | 0x4b5baa | 0x4b5bb3 | 2 | 2 |
| 11 | 0x4b5bb5 | 0x4b5bb9 | 1 | 2 |
| 12 | 0x4b5bbb | 0x4b5bc4 | 1 | 2 |
| 13 | 0x4b5bc6 | 0x4b5c0e | 1 | 1 |
| 14 | 0x4b5c13 | 0x4b5c24 | 4 | 2 |
| 15 | 0x4b5c2a | 0x4b5c33 | 1 | 2 |
| 16 | 0x4b5c35 | 0x4b5c3b | 1 | 2 |
| 17 | 0x4b5c3d | 0x4b5c40 | 1 | 2 |
| 18 | 0x4b5c42 | 0x4b5c45 | 1 | 2 |
| 19 | 0x4b5c47 | 0x4b5c47 | 3 | 1 |
| 20 | 0x4b5c4e | 0x4b5c5a | 3 | 2 |
| 21 | 0x4b5c5c | 0x4b5c6f | 1 | 1 |
| 22 | 0x4b5c75 | 0x4b5c82 | 2 | 2 |
| 23 | 0x4b5c84 | 0x4b5ca9 | 1 | 2 |
| 24 | 0x4b5cab | 0x4b5cb4 | 1 | 2 |
| 25 | 0x4b5cb6 | 0x4b5cd6 | 1 | 1 |
| 26 | 0x4b5cdc | 0x4b5cec | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 2 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 24 |
| `uStack_4` | local | 25 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001eb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ad430, 8) |
| call_arg | callee: (ram, 0x4ad550, 8) |
| call_arg | callee: (ram, 0x4b3210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x1000020b, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x60a040, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x60a110, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x1000021b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5ac0["FUN_004b5ac0"]
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_004b5ac0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004b5ac0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_004b5ac0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_004b5ac0
    FUN_006296d0_caller["FUN_006296d0"]
    FUN_006296d0_caller --> FUN_004b5ac0
    FUN_006333d0_caller["FUN_006333d0"]
    FUN_006333d0_caller --> FUN_004b5ac0
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_004b5ac0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004b5ac0
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_004b5ac0
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_004b5ac0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004b5ac0
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004b5ac0
    FUN_006d82f0_caller["FUN_006d82f0"]
    FUN_006d82f0_caller --> FUN_004b5ac0
    FUN_00438ff0_caller["FUN_00438ff0"]
    FUN_00438ff0_caller --> FUN_004b5ac0
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_004b5ac0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004b5ac0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_004b5ac0
    FUN_004ad430_callee["FUN_004ad430"]
    FUN_004b5ac0 -->|"call"| FUN_004ad430_callee
    FUN_004ad550_callee["FUN_004ad550"]
    FUN_004b5ac0 -->|"call"| FUN_004ad550_callee
    FUN_004b3210_callee["FUN_004b3210"]
    FUN_004b5ac0 -->|"call"| FUN_004b3210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b5ac0 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004b5ac0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b5ac0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b5ac0 -->|"call"| FUN_0056e210_callee
    FUN_0060a040_callee["FUN_0060a040"]
    FUN_004b5ac0 -->|"call"| FUN_0060a040_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b5ac0 -->|"call"| FUN_005df8f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_004b5ac0 -->|"call"| FUN_004ad830_callee
    FUN_0060a110_callee["FUN_0060a110"]
    FUN_004b5ac0 -->|"call"| FUN_0060a110_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_004b5ac0 -->|"call"| FUN_004ad960_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b5ac0 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b5ac0 -->|"call"| FUN_0056e210_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b5ac0 -->|"call"| FUN_00571b70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b5ac0 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b5ac0 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_006333d0` | `—` | `0x6333d0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad430` | `—` | `0x4ad430` | `0x4b5b10` | No | No |  |
| `FUN_004ad550` | `—` | `0x4ad550` | `0x4b5b19` | No | No |  |
| `FUN_004b3210` | `—` | `0x4b3210` | `0x4b5b27` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b5b37` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4b5b49` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b5b8b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b5b9b` | No | No |  |
| `FUN_0060a040` | `—` | `0x60a040` | `0x4b5ba5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b5bac` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x4b5be9` | No | No |  |
| `FUN_0060a110` | `—` | `0x60a110` | `0x4b5bfd` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x4b5c0e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b5c2c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b5c50` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b5c8d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b5cad` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b5cb8` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x4b5cd6` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba0a8` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d2a` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0f44` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5680d3` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56828c` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a6e9` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439074` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f8f` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3054` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654034` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c911` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68604b` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6396` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6580` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a92bb` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a94fa` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe9c` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d840a` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6049c9` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ab8` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629810` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63344a` | FUN_006333d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65698c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b462` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db326` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b5ac0 | — | READ | Yes | Yes |
