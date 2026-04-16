# Function: `FUN_00681c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681c10` |
| **Signature** | `undefined FUN_00681c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x681c10\n0x681c19"]
    BB1["Block 1\n0x681c20\n0x681c24"]
    BB2["Block 2\n0x681c26\n0x681c2a"]
    BB3["Block 3\n0x681c31\n0x681c34"]
    BB4["Block 4\n0x681c3a\n0x681c41"]
    BB5["Block 5\n0x681c41\n0x681c41"]
    BB6["Block 6\n0x681c43\n0x681c4e"]
    BB7["Block 7\n0x681c50\n0x681c59"]
    BB8["Block 8\n0x681c5b\n0x681c60"]
    BB9["Block 9\n0x681c62\n0x681c66"]
    BB10["Block 10\n0x681c68\n0x681c74"]
    BB11["Block 11\n0x681c75\n0x681c79"]
    BB12["Block 12\n0x681c80\n0x681c88"]
    BB13["Block 13\n0x681c8a\n0x681c8a"]
    BB14["Block 14\n0x681c8c\n0x681c9e"]
    BB15["Block 15\n0x681c9e\n0x681c9e"]
    BB16["Block 16\n0x681ca0\n0x681cab"]
    BB17["Block 17\n0x681cad\n0x681cb7"]
    BB18["Block 18\n0x681cb9\n0x681ccb"]
    BB19["Block 19\n0x681ccb\n0x681ccb"]
    BB20["Block 20\n0x681cd0\n0x681cdb"]
    BB21["Block 21\n0x681cdd\n0x681ce7"]
    BB22["Block 22\n0x681d30\n0x681d35"]
    BB23["Block 23\n0x681d37\n0x681d3d"]
    BB24["Block 24\n0x681ce9\n0x681cf0"]
    BB25["Block 25\n0x681cf0\n0x681cf0"]
    BB26["Block 26\n0x681cf2\n0x681cfd"]
    BB27["Block 27\n0x681cff\n0x681d0d"]
    BB28["Block 28\n0x681d0f\n0x681d24"]
    BB29["Block 29\n0x681d3f\n0x681d44"]
    BB30["Block 30\n0x681d46\n0x681d4a"]
    BB31["Block 31\n0x681d4c\n0x681d4c"]
    BB32["Block 32\n0x681d26\n0x681d28"]
    BB33["Block 33\n0x681d53\n0x681d5e"]
    BB34["Block 34\n0x681d60\n0x681d65"]
    BB35["Block 35\n0x681d67\n0x681d6f"]
    BB36["Block 36\n0x681d71\n0x681d7c"]
    BB37["Block 37\n0x681d7e\n0x681d87"]
    BB38["Block 38\n0x681de5\n0x681ded"]
    BB39["Block 39\n0x681d90\n0x681d9b"]
    BB40["Block 40\n0x681d9d\n0x681daa"]
    BB41["Block 41\n0x681dac\n0x681dc0"]
    BB42["Block 42\n0x681dc2\n0x681dc8"]
    BB43["Block 43\n0x681dca\n0x681dca"]
    BB44["Block 44\n0x681dd1\n0x681ddd"]
    BB45["Block 45\n0x681ddf\n0x681de4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB33
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB33
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB12
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB35
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB34
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681c10 | 0x681c19 | 0 | 1 |
| 1 | 0x681c20 | 0x681c24 | 2 | 2 |
| 2 | 0x681c26 | 0x681c2a | 1 | 2 |
| 3 | 0x681c31 | 0x681c34 | 1 | 2 |
| 4 | 0x681c3a | 0x681c41 | 1 | 1 |
| 5 | 0x681c41 | 0x681c41 | 2 | 2 |
| 6 | 0x681c43 | 0x681c4e | 1 | 1 |
| 7 | 0x681c50 | 0x681c59 | 1 | 2 |
| 8 | 0x681c5b | 0x681c60 | 1 | 2 |
| 9 | 0x681c62 | 0x681c66 | 1 | 1 |
| 10 | 0x681c68 | 0x681c74 | 2 | 0 |
| 11 | 0x681c75 | 0x681c79 | 1 | 1 |
| 12 | 0x681c80 | 0x681c88 | 2 | 2 |
| 13 | 0x681c8a | 0x681c8a | 1 | 1 |
| 14 | 0x681c8c | 0x681c9e | 2 | 1 |
| 15 | 0x681c9e | 0x681c9e | 2 | 2 |
| 16 | 0x681ca0 | 0x681cab | 1 | 1 |
| 17 | 0x681cad | 0x681cb7 | 1 | 2 |
| 18 | 0x681cb9 | 0x681ccb | 1 | 1 |
| 19 | 0x681ccb | 0x681ccb | 2 | 2 |
| 20 | 0x681cd0 | 0x681cdb | 1 | 1 |
| 21 | 0x681cdd | 0x681ce7 | 1 | 2 |
| 22 | 0x681d30 | 0x681d35 | 1 | 2 |
| 23 | 0x681d37 | 0x681d3d | 1 | 1 |
| 24 | 0x681ce9 | 0x681cf0 | 2 | 1 |
| 25 | 0x681cf0 | 0x681cf0 | 2 | 2 |
| 26 | 0x681cf2 | 0x681cfd | 1 | 1 |
| 27 | 0x681cff | 0x681d0d | 1 | 2 |
| 28 | 0x681d0f | 0x681d24 | 1 | 2 |
| 29 | 0x681d3f | 0x681d44 | 1 | 2 |
| 30 | 0x681d46 | 0x681d4a | 1 | 1 |
| 31 | 0x681d4c | 0x681d4c | 4 | 1 |
| 32 | 0x681d26 | 0x681d28 | 1 | 2 |
| 33 | 0x681d53 | 0x681d5e | 5 | 1 |
| 34 | 0x681d60 | 0x681d65 | 2 | 2 |
| 35 | 0x681d67 | 0x681d6f | 2 | 1 |
| 36 | 0x681d71 | 0x681d7c | 2 | 2 |
| 37 | 0x681d7e | 0x681d87 | 1 | 2 |
| 38 | 0x681de5 | 0x681ded | 1 | 1 |
| 39 | 0x681d90 | 0x681d9b | 2 | 2 |
| 40 | 0x681d9d | 0x681daa | 1 | 2 |
| 41 | 0x681dac | 0x681dc0 | 1 | 2 |
| 42 | 0x681dc2 | 0x681dc8 | 1 | 1 |
| 43 | 0x681dca | 0x681dca | 2 | 1 |
| 44 | 0x681dd1 | 0x681ddd | 3 | 2 |
| 45 | 0x681ddf | 0x681de4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar3` | local | 6 |
| `iStack_4` | local | 3 |
| `iVar10` | local | 4 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 17 |
| `piVar7` | local | 12 |
| `piVar8` | local | 2 |
| `piVar9` | local | 15 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x681a80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681920, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681920, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x681a80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681920, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00681c10["FUN_00681c10"]
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_00681c10
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_00681c10
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    FUN_00681a80_callee["FUN_00681a80"]
    FUN_00681c10 -->|"call"| FUN_00681a80_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    FUN_00681920_callee["FUN_00681920"]
    FUN_00681c10 -->|"call"| FUN_00681920_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    FUN_00681920_callee["FUN_00681920"]
    FUN_00681c10 -->|"call"| FUN_00681920_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
    FUN_00681a80_callee["FUN_00681a80"]
    FUN_00681c10 -->|"call"| FUN_00681a80_callee
    None_callee[""]
    FUN_00681c10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608260` | `—` | `0x608260` |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681c49` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681c54` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681c66` | Yes | No |  |
| `FUN_00681a80` | `—` | `0x681a80` | `0x681c92` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681ca6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681cb2` | Yes | No |  |
| `FUN_00681920` | `—` | `0x681920` | `0x681cbf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681cd6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681ce2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681cf8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d08` | Yes | No |  |
| `FUN_00681920` | `—` | `0x681920` | `0x681d15` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d3b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d4a` | Yes | No |  |
| `FUN_00681a80` | `—` | `0x681a80` | `0x681d6a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d77` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d82` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681d96` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681da5` | Yes | No |  |
| `FUN_00681920` | `—` | `0x681920` | `0x681db2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681dbb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681dc8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681deb` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6015c6` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6082b2` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
