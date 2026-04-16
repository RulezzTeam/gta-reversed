# Function: `FUN_0046f1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f1e0` |
| **Signature** | `undefined FUN_0046f1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x46f1e0\n0x46f20a"]
    BB1["Block 1\n0x46f3f8\n0x46f3fd"]
    BB2["Block 2\n0x46f548\n0x46f54d"]
    BB3["Block 3\n0x46f54f\n0x46f564"]
    BB4["Block 4\n0x46f551\n0x46f564"]
    BB5["Block 5\n0x46f403\n0x46f403"]
    BB6["Block 6\n0x46f50d\n0x46f525"]
    BB7["Block 7\n0x46f52b\n0x46f564"]
    BB8["Block 8\n0x46f409\n0x46f40e"]
    BB9["Block 9\n0x46f48f\n0x46f4a9"]
    BB10["Block 10\n0x46f4f5\n0x46f4f5"]
    BB11["Block 11\n0x46f4ab\n0x46f4f3"]
    BB12["Block 12\n0x46f4f7\n0x46f564"]
    BB13["Block 13\n0x46f410\n0x46f413"]
    BB14["Block 14\n0x46f551\n0x46f564"]
    BB15["Block 15\n0x46f419\n0x46f433"]
    BB16["Block 16\n0x46f439\n0x46f564"]
    BB17["Block 17\n0x46f210\n0x46f210"]
    BB18["Block 18\n0x46f39f\n0x46f3b9"]
    BB19["Block 19\n0x46f3ef\n0x46f564"]
    BB20["Block 20\n0x46f3bb\n0x46f564"]
    BB21["Block 21\n0x46f216\n0x46f21b"]
    BB22["Block 22\n0x46f35c\n0x46f361"]
    BB23["Block 23\n0x46f551\n0x46f564"]
    BB24["Block 24\n0x46f367\n0x46f37b"]
    BB25["Block 25\n0x46f381\n0x46f564"]
    BB26["Block 26\n0x46f221\n0x46f221"]
    BB27["Block 27\n0x46f29d\n0x46f2b5"]
    BB28["Block 28\n0x46f2c2\n0x46f2c2"]
    BB29["Block 29\n0x46f2b7\n0x46f2c0"]
    BB30["Block 30\n0x46f2c4\n0x46f2d0"]
    BB31["Block 31\n0x46f2d2\n0x46f2ea"]
    BB32["Block 32\n0x46f307\n0x46f307"]
    BB33["Block 33\n0x46f2ec\n0x46f305"]
    BB34["Block 34\n0x46f309\n0x46f314"]
    BB35["Block 35\n0x46f319\n0x46f331"]
    BB36["Block 36\n0x46f345\n0x46f345"]
    BB37["Block 37\n0x46f333\n0x46f343"]
    BB38["Block 38\n0x46f347\n0x46f564"]
    BB39["Block 39\n0x46f223\n0x46f228"]
    BB40["Block 40\n0x46f269\n0x46f281"]
    BB41["Block 41\n0x46f283\n0x46f564"]
    BB42["Block 42\n0x46f22a\n0x46f22d"]
    BB43["Block 43\n0x46f551\n0x46f564"]
    BB44["Block 44\n0x46f233\n0x46f24b"]
    BB45["Block 45\n0x46f24d\n0x46f564"]
    BB46["Block 46\n0x46f260\n0x46f564"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB43
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB46
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB43
    BB15 -->|"branch false"| BB46
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB43
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f1e0 | 0x46f20a | 0 | 2 |
| 1 | 0x46f3f8 | 0x46f3fd | 1 | 2 |
| 2 | 0x46f548 | 0x46f54d | 1 | 2 |
| 3 | 0x46f54f | 0x46f564 | 1 | 0 |
| 4 | 0x46f551 | 0x46f564 | 1 | 0 |
| 5 | 0x46f403 | 0x46f403 | 1 | 2 |
| 6 | 0x46f50d | 0x46f525 | 1 | 2 |
| 7 | 0x46f52b | 0x46f564 | 1 | 0 |
| 8 | 0x46f409 | 0x46f40e | 1 | 2 |
| 9 | 0x46f48f | 0x46f4a9 | 1 | 2 |
| 10 | 0x46f4f5 | 0x46f4f5 | 1 | 1 |
| 11 | 0x46f4ab | 0x46f4f3 | 1 | 1 |
| 12 | 0x46f4f7 | 0x46f564 | 2 | 0 |
| 13 | 0x46f410 | 0x46f413 | 1 | 2 |
| 14 | 0x46f551 | 0x46f564 | 1 | 0 |
| 15 | 0x46f419 | 0x46f433 | 1 | 2 |
| 16 | 0x46f439 | 0x46f564 | 1 | 0 |
| 17 | 0x46f210 | 0x46f210 | 1 | 2 |
| 18 | 0x46f39f | 0x46f3b9 | 1 | 2 |
| 19 | 0x46f3ef | 0x46f564 | 1 | 0 |
| 20 | 0x46f3bb | 0x46f564 | 1 | 0 |
| 21 | 0x46f216 | 0x46f21b | 1 | 2 |
| 22 | 0x46f35c | 0x46f361 | 1 | 2 |
| 23 | 0x46f551 | 0x46f564 | 1 | 0 |
| 24 | 0x46f367 | 0x46f37b | 1 | 2 |
| 25 | 0x46f381 | 0x46f564 | 1 | 0 |
| 26 | 0x46f221 | 0x46f221 | 1 | 2 |
| 27 | 0x46f29d | 0x46f2b5 | 1 | 2 |
| 28 | 0x46f2c2 | 0x46f2c2 | 1 | 1 |
| 29 | 0x46f2b7 | 0x46f2c0 | 1 | 1 |
| 30 | 0x46f2c4 | 0x46f2d0 | 2 | 2 |
| 31 | 0x46f2d2 | 0x46f2ea | 1 | 2 |
| 32 | 0x46f307 | 0x46f307 | 1 | 1 |
| 33 | 0x46f2ec | 0x46f305 | 1 | 1 |
| 34 | 0x46f309 | 0x46f314 | 2 | 1 |
| 35 | 0x46f319 | 0x46f331 | 2 | 2 |
| 36 | 0x46f345 | 0x46f345 | 1 | 1 |
| 37 | 0x46f333 | 0x46f343 | 1 | 1 |
| 38 | 0x46f347 | 0x46f564 | 2 | 0 |
| 39 | 0x46f223 | 0x46f228 | 1 | 2 |
| 40 | 0x46f269 | 0x46f281 | 1 | 2 |
| 41 | 0x46f283 | 0x46f564 | 1 | 0 |
| 42 | 0x46f22a | 0x46f22d | 1 | 2 |
| 43 | 0x46f551 | 0x46f564 | 1 | 0 |
| 44 | 0x46f233 | 0x46f24b | 1 | 2 |
| 45 | 0x46f24d | 0x46f564 | 1 | 0 |
| 46 | 0x46f260 | 0x46f564 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 29 |
| `puVar2` | local | 12 |
| `pvStack_c` | local | 31 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_4` | local | 39 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002e9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668120, 8) |
| global_write | addr: (unique, 0x100002bd, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0046f1e0["FUN_0046f1e0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0046f1e0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_0046f1e0 -->|"call"| FUN_00630f20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0046f1e0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0046f1e0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_0046f1e0 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0046f1e0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0046f1e0 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0046f1e0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0046f1e0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0046f1e0 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f1e0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f235` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x46f254` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f26b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x46f291` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f29f` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x46f2b9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f2d4` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x46f300` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x46f314` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f31b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x46f33e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x46f352` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f369` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x46f393` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f3a1` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x46f3ca` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f41b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f44d` | Yes | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x46f483` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f491` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f4bf` | Yes | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x46f4ee` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46f50f` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x46f53f` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fcd2` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f1bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f6e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f712` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f787` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f7c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f7d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f7ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0046f1e0 | — | READ | Yes | Yes |
