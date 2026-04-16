# Function: `FUN_005a0b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a0b50` |
| **Signature** | `undefined FUN_005a0b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5a0b50\n0x5a0b67"]
    BB1["Block 1\n0x5a0b6d\n0x5a0b72"]
    BB2["Block 2\n0x5a0b79\n0x5a0b79"]
    BB3["Block 3\n0x5a0b74\n0x5a0b77"]
    BB4["Block 4\n0x5a0b7c\n0x5a0bb7"]
    BB5["Block 5\n0x5a0bb9\n0x5a0bc1"]
    BB6["Block 6\n0x5a0bc3\n0x5a0bc3"]
    BB7["Block 7\n0x5a0bc6\n0x5a0bcb"]
    BB8["Block 8\n0x5a0bd2\n0x5a0bd2"]
    BB9["Block 9\n0x5a0bcd\n0x5a0bd0"]
    BB10["Block 10\n0x5a0bd5\n0x5a0bfa"]
    BB11["Block 11\n0x5a0bfc\n0x5a0c02"]
    BB12["Block 12\n0x5a0c08\n0x5a0c15"]
    BB13["Block 13\n0x5a0c1b\n0x5a0c23"]
    BB14["Block 14\n0x5a0c49\n0x5a0c4c"]
    BB15["Block 15\n0x5a0c4e\n0x5a0c59"]
    BB16["Block 16\n0x5a0c60\n0x5a0c60"]
    BB17["Block 17\n0x5a0c5b\n0x5a0c5e"]
    BB18["Block 18\n0x5a0c63\n0x5a0c63"]
    BB19["Block 19\n0x5a0c25\n0x5a0c28"]
    BB20["Block 20\n0x5a0c2e\n0x5a0c39"]
    BB21["Block 21\n0x5a0c42\n0x5a0c47"]
    BB22["Block 22\n0x5a0c3b\n0x5a0c40"]
    BB23["Block 23\n0x5a0c65\n0x5a0cb8"]
    BB24["Block 24\n0x5a0cbd\n0x5a0cca"]
    BB25["Block 25\n0x5a0d7a\n0x5a0d80"]
    BB26["Block 26\n0x5a0cd0\n0x5a0cf0"]
    BB27["Block 27\n0x5a0d11\n0x5a0d1e"]
    BB28["Block 28\n0x5a0d20\n0x5a0d24"]
    BB29["Block 29\n0x5a0d26\n0x5a0d26"]
    BB30["Block 30\n0x5a0cf2\n0x5a0cff"]
    BB31["Block 31\n0x5a0d01\n0x5a0d05"]
    BB32["Block 32\n0x5a0d07\n0x5a0d0f"]
    BB33["Block 33\n0x5a0d30\n0x5a0d43"]
    BB34["Block 34\n0x5a0d45\n0x5a0d51"]
    BB35["Block 35\n0x5a0d53\n0x5a0d60"]
    BB36["Block 36\n0x5a0d65\n0x5a0d68"]
    BB37["Block 37\n0x5a0d6d\n0x5a0d75"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a0b50 | 0x5a0b67 | 0 | 2 |
| 1 | 0x5a0b6d | 0x5a0b72 | 1 | 2 |
| 2 | 0x5a0b79 | 0x5a0b79 | 1 | 1 |
| 3 | 0x5a0b74 | 0x5a0b77 | 1 | 1 |
| 4 | 0x5a0b7c | 0x5a0bb7 | 2 | 2 |
| 5 | 0x5a0bb9 | 0x5a0bc1 | 1 | 2 |
| 6 | 0x5a0bc3 | 0x5a0bc3 | 1 | 1 |
| 7 | 0x5a0bc6 | 0x5a0bcb | 2 | 2 |
| 8 | 0x5a0bd2 | 0x5a0bd2 | 1 | 1 |
| 9 | 0x5a0bcd | 0x5a0bd0 | 1 | 1 |
| 10 | 0x5a0bd5 | 0x5a0bfa | 2 | 2 |
| 11 | 0x5a0bfc | 0x5a0c02 | 1 | 1 |
| 12 | 0x5a0c08 | 0x5a0c15 | 3 | 2 |
| 13 | 0x5a0c1b | 0x5a0c23 | 1 | 2 |
| 14 | 0x5a0c49 | 0x5a0c4c | 1 | 2 |
| 15 | 0x5a0c4e | 0x5a0c59 | 1 | 2 |
| 16 | 0x5a0c60 | 0x5a0c60 | 1 | 1 |
| 17 | 0x5a0c5b | 0x5a0c5e | 1 | 1 |
| 18 | 0x5a0c63 | 0x5a0c63 | 2 | 1 |
| 19 | 0x5a0c25 | 0x5a0c28 | 1 | 2 |
| 20 | 0x5a0c2e | 0x5a0c39 | 1 | 2 |
| 21 | 0x5a0c42 | 0x5a0c47 | 1 | 1 |
| 22 | 0x5a0c3b | 0x5a0c40 | 1 | 1 |
| 23 | 0x5a0c65 | 0x5a0cb8 | 3 | 1 |
| 24 | 0x5a0cbd | 0x5a0cca | 5 | 2 |
| 25 | 0x5a0d7a | 0x5a0d80 | 1 | 0 |
| 26 | 0x5a0cd0 | 0x5a0cf0 | 1 | 2 |
| 27 | 0x5a0d11 | 0x5a0d1e | 1 | 2 |
| 28 | 0x5a0d20 | 0x5a0d24 | 1 | 1 |
| 29 | 0x5a0d26 | 0x5a0d26 | 1 | 1 |
| 30 | 0x5a0cf2 | 0x5a0cff | 1 | 2 |
| 31 | 0x5a0d01 | 0x5a0d05 | 1 | 1 |
| 32 | 0x5a0d07 | 0x5a0d0f | 1 | 1 |
| 33 | 0x5a0d30 | 0x5a0d43 | 4 | 2 |
| 34 | 0x5a0d45 | 0x5a0d51 | 1 | 2 |
| 35 | 0x5a0d53 | 0x5a0d60 | 1 | 0 |
| 36 | 0x5a0d65 | 0x5a0d68 | 1 | 1 |
| 37 | 0x5a0d6d | 0x5a0d75 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fVar7` | local | 3 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 9 |
| `puVar2` | local | 3 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7090, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x44d960, 8) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x59f200, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a0b50["FUN_005a0b50"]
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_005a0b50
    FUN_006f7090_callee["FUN_006f7090"]
    FUN_005a0b50 -->|"call"| FUN_006f7090_callee
    FUN_0044d960_callee["FUN_0044d960"]
    FUN_005a0b50 -->|"call"| FUN_0044d960_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_005a0b50 -->|"call"| FUN_00822380_callee
    FUN_0059f200_callee["FUN_0059f200"]
    FUN_005a0b50 -->|"call"| FUN_0059f200_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005a0b50 -->|"call"| FUN_0059ad70_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005a0b50 -->|"call"| FUN_00532b00_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005a0b50 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005a0b50 -->|"call"| FUN_00532b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a29a0` | `—` | `0x5a29a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f7090` | `—` | `0x6f7090` | `0x5a0b93` | No | No |  |
| `FUN_0044d960` | `—` | `0x44d960` | `0x5a0cb8` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x5a0cd6` | No | No |  |
| `FUN_0059f200` | `—` | `0x59f200` | `0x5a0d36` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5a0d53` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a0d60` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5a0d68` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a0d75` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a29e5` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_005a0b50 | — | READ | Yes | Yes |
