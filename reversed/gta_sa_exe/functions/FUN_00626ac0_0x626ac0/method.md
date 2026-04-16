# Function: `FUN_00626ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626ac0` |
| **Signature** | `undefined FUN_00626ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x626ac0\n0x626ae5"]
    BB1["Block 1\n0x626d18\n0x626d1d"]
    BB2["Block 2\n0x626d42\n0x626d61"]
    BB3["Block 3\n0x626d63\n0x626d86"]
    BB4["Block 4\n0x626d1f\n0x626d24"]
    BB5["Block 5\n0x626d26\n0x626d26"]
    BB6["Block 6\n0x626aeb\n0x626aeb"]
    BB7["Block 7\n0x626cb6\n0x626cd5"]
    BB8["Block 8\n0x626cd7\n0x626d15"]
    BB9["Block 9\n0x626af1\n0x626af6"]
    BB10["Block 10\n0x626c35\n0x626c72"]
    BB11["Block 11\n0x626c74\n0x626c79"]
    BB12["Block 12\n0x626c7c\n0x626c94"]
    BB13["Block 13\n0x626c9a\n0x626cb3"]
    BB14["Block 14\n0x626afc\n0x626afd"]
    BB15["Block 15\n0x626be8\n0x626c07"]
    BB16["Block 16\n0x626c0d\n0x626c32"]
    BB17["Block 17\n0x626b03\n0x626b06"]
    BB18["Block 18\n0x626d2d\n0x626d3f"]
    BB19["Block 19\n0x626b0c\n0x626b2b"]
    BB20["Block 20\n0x626b38\n0x626b38"]
    BB21["Block 21\n0x626b2d\n0x626b36"]
    BB22["Block 22\n0x626b3a\n0x626b56"]
    BB23["Block 23\n0x626b73\n0x626b73"]
    BB24["Block 24\n0x626b58\n0x626b71"]
    BB25["Block 25\n0x626b75\n0x626b99"]
    BB26["Block 26\n0x626bc4\n0x626be5"]
    BB27["Block 27\n0x626b9b\n0x626bc1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626ac0 | 0x626ae5 | 0 | 2 |
| 1 | 0x626d18 | 0x626d1d | 1 | 2 |
| 2 | 0x626d42 | 0x626d61 | 1 | 2 |
| 3 | 0x626d63 | 0x626d86 | 1 | 0 |
| 4 | 0x626d1f | 0x626d24 | 1 | 2 |
| 5 | 0x626d26 | 0x626d26 | 1 | 1 |
| 6 | 0x626aeb | 0x626aeb | 1 | 2 |
| 7 | 0x626cb6 | 0x626cd5 | 1 | 2 |
| 8 | 0x626cd7 | 0x626d15 | 1 | 0 |
| 9 | 0x626af1 | 0x626af6 | 1 | 2 |
| 10 | 0x626c35 | 0x626c72 | 1 | 2 |
| 11 | 0x626c74 | 0x626c79 | 1 | 1 |
| 12 | 0x626c7c | 0x626c94 | 2 | 2 |
| 13 | 0x626c9a | 0x626cb3 | 1 | 0 |
| 14 | 0x626afc | 0x626afd | 1 | 2 |
| 15 | 0x626be8 | 0x626c07 | 1 | 2 |
| 16 | 0x626c0d | 0x626c32 | 1 | 0 |
| 17 | 0x626b03 | 0x626b06 | 1 | 2 |
| 18 | 0x626d2d | 0x626d3f | 7 | 0 |
| 19 | 0x626b0c | 0x626b2b | 1 | 2 |
| 20 | 0x626b38 | 0x626b38 | 1 | 1 |
| 21 | 0x626b2d | 0x626b36 | 1 | 1 |
| 22 | 0x626b3a | 0x626b56 | 2 | 2 |
| 23 | 0x626b73 | 0x626b73 | 1 | 1 |
| 24 | 0x626b58 | 0x626b71 | 1 | 1 |
| 25 | 0x626b75 | 0x626b99 | 2 | 2 |
| 26 | 0x626bc4 | 0x626be5 | 1 | 0 |
| 27 | 0x626b9b | 0x626bc1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 23 |
| `pvStack_18` | local | 1 |
| `pvStack_c` | local | 24 |
| `uStack_4` | local | 34 |
| `uVar2` | local | 7 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690b80, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x62f360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00626ac0["FUN_00626ac0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00626ac0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00626ac0 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00626ac0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
    FUN_00690b80_callee["FUN_00690b80"]
    FUN_00626ac0 -->|"call"| FUN_00690b80_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00626ac0 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00626ac0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00626ac0 -->|"call"| FUN_0062f310_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00626ac0 -->|"call"| FUN_0062f310_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00626ac0 -->|"call"| FUN_0062f370_callee
    FUN_0062f360_callee["FUN_0062f360"]
    FUN_00626ac0 -->|"call"| FUN_0062f360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00626ac0 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626ac0 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626b15` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x626b2f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626b40` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x626b6c` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x626b7c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626b83` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x626b9d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x626ba9` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x626bcd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626bf1` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x626c1d` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x626c44` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x626c5a` | No | No |  |
| `FUN_0062f360` | `—` | `0x62f360` | `0x626c6a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626c7e` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x626c9e` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626cbf` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x626d00` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626d4b` | No | No |  |
| `FUN_0061dc10` | `—` | `0x61dc10` | `0x626d71` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x626e3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626ee6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626f2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bc6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bcf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bdef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62be03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62be1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bed7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bee6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bef5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00626ac0 | — | READ | Yes | Yes |
