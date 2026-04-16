# Function: `FUN_004faa80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4faa80` |
| **Signature** | `undefined FUN_004faa80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4faa80\n0x4faa96"]
    BB1["Block 1\n0x4faa98\n0x4faab5"]
    BB2["Block 2\n0x4fad30\n0x4fad34"]
    BB3["Block 3\n0x4faabb\n0x4faadb"]
    BB4["Block 4\n0x4faadd\n0x4faaeb"]
    BB5["Block 5\n0x4faaed\n0x4faaf1"]
    BB6["Block 6\n0x4faaf3\n0x4fab0a"]
    BB7["Block 7\n0x4fab10\n0x4fab34"]
    BB8["Block 8\n0x4fad30\n0x4fad34"]
    BB9["Block 9\n0x4fab37\n0x4fab40"]
    BB10["Block 10\n0x4fab42\n0x4fab42"]
    BB11["Block 11\n0x4fab44\n0x4fab51"]
    BB12["Block 12\n0x4fab53\n0x4fab58"]
    BB13["Block 13\n0x4fab5b\n0x4fab79"]
    BB14["Block 14\n0x4fab7b\n0x4fab83"]
    BB15["Block 15\n0x4fab8f\n0x4fab95"]
    BB16["Block 16\n0x4fab85\n0x4fab8d"]
    BB17["Block 17\n0x4fab9b\n0x4faba0"]
    BB18["Block 18\n0x4faba2\n0x4faba2"]
    BB19["Block 19\n0x4fabaa\n0x4fabaf"]
    BB20["Block 20\n0x4fabb1\n0x4fabb1"]
    BB21["Block 21\n0x4fabb9\n0x4fabed"]
    BB22["Block 22\n0x4fabf5\n0x4fabf7"]
    BB23["Block 23\n0x4fabff\n0x4fac0e"]
    BB24["Block 24\n0x4facd3\n0x4face2"]
    BB25["Block 25\n0x4face8\n0x4facee"]
    BB26["Block 26\n0x4fac14\n0x4fac14"]
    BB27["Block 27\n0x4fac1c\n0x4fac26"]
    BB28["Block 28\n0x4fac2c\n0x4fac37"]
    BB29["Block 29\n0x4fac39\n0x4fac3b"]
    BB30["Block 30\n0x4fac41\n0x4fac97"]
    BB31["Block 31\n0x4fac99\n0x4fac9d"]
    BB32["Block 32\n0x4faca3\n0x4facb8"]
    BB33["Block 33\n0x4facf3\n0x4fad04"]
    BB34["Block 34\n0x4facba\n0x4faccb"]
    BB35["Block 35\n0x4fad06\n0x4fad06"]
    BB36["Block 36\n0x4fad08\n0x4fad34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4faa80 | 0x4faa96 | 0 | 2 |
| 1 | 0x4faa98 | 0x4faab5 | 1 | 2 |
| 2 | 0x4fad30 | 0x4fad34 | 1 | 0 |
| 3 | 0x4faabb | 0x4faadb | 2 | 2 |
| 4 | 0x4faadd | 0x4faaeb | 1 | 2 |
| 5 | 0x4faaed | 0x4faaf1 | 1 | 2 |
| 6 | 0x4faaf3 | 0x4fab0a | 1 | 2 |
| 7 | 0x4fab10 | 0x4fab34 | 3 | 0 |
| 8 | 0x4fad30 | 0x4fad34 | 1 | 0 |
| 9 | 0x4fab37 | 0x4fab40 | 1 | 2 |
| 10 | 0x4fab42 | 0x4fab42 | 1 | 1 |
| 11 | 0x4fab44 | 0x4fab51 | 2 | 2 |
| 12 | 0x4fab53 | 0x4fab58 | 1 | 0 |
| 13 | 0x4fab5b | 0x4fab79 | 1 | 2 |
| 14 | 0x4fab7b | 0x4fab83 | 1 | 2 |
| 15 | 0x4fab8f | 0x4fab95 | 2 | 1 |
| 16 | 0x4fab85 | 0x4fab8d | 1 | 1 |
| 17 | 0x4fab9b | 0x4faba0 | 2 | 2 |
| 18 | 0x4faba2 | 0x4faba2 | 1 | 1 |
| 19 | 0x4fabaa | 0x4fabaf | 2 | 2 |
| 20 | 0x4fabb1 | 0x4fabb1 | 1 | 1 |
| 21 | 0x4fabb9 | 0x4fabed | 2 | 2 |
| 22 | 0x4fabf5 | 0x4fabf7 | 1 | 1 |
| 23 | 0x4fabff | 0x4fac0e | 2 | 2 |
| 24 | 0x4facd3 | 0x4face2 | 1 | 2 |
| 25 | 0x4face8 | 0x4facee | 1 | 1 |
| 26 | 0x4fac14 | 0x4fac14 | 1 | 1 |
| 27 | 0x4fac1c | 0x4fac26 | 2 | 1 |
| 28 | 0x4fac2c | 0x4fac37 | 2 | 2 |
| 29 | 0x4fac39 | 0x4fac3b | 1 | 1 |
| 30 | 0x4fac41 | 0x4fac97 | 2 | 2 |
| 31 | 0x4fac99 | 0x4fac9d | 1 | 1 |
| 32 | 0x4faca3 | 0x4facb8 | 2 | 2 |
| 33 | 0x4facf3 | 0x4fad04 | 1 | 2 |
| 34 | 0x4facba | 0x4faccb | 1 | 2 |
| 35 | 0x4fad06 | 0x4fad06 | 2 | 1 |
| 36 | 0x4fad08 | 0x4fad34 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_4` | local | 9 |
| `fVar1` | local | 1 |
| `fVar2` | local | 6 |
| `fVar7` | local | 1 |
| `fVar8` | local | 10 |
| `fVar9` | local | 3 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar4` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004faa80["FUN_004faa80"]
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004faa80
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004faa80 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004faa80 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004faa80 -->|"call"| FUN_004f4d10_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004faa80 -->|"call"| FUN_004f55c0_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004faa80 -->|"call"| FUN_004f5080_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004faa80 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004faa80 -->|"call"| FUN_004f93c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4faaa2` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4faad4` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fab1a` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fab47` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4fab88` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fac4a` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fad2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501ae0` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
