# Function: `FUN_004b9470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9470` |
| **Signature** | `undefined FUN_004b9470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9470\n0x4b9493"]
    BB1["Block 1\n0x4b96af\n0x4b96c0"]
    BB2["Block 2\n0x4b9499\n0x4b94a1"]
    BB3["Block 3\n0x4b94a3\n0x4b94a3"]
    BB4["Block 4\n0x4b94a6\n0x4b94ad"]
    BB5["Block 5\n0x4b94b4\n0x4b94b4"]
    BB6["Block 6\n0x4b94af\n0x4b94b2"]
    BB7["Block 7\n0x4b94b7\n0x4b94da"]
    BB8["Block 8\n0x4b94e0\n0x4b94ef"]
    BB9["Block 9\n0x4b94f5\n0x4b9504"]
    BB10["Block 10\n0x4b950a\n0x4b9519"]
    BB11["Block 11\n0x4b951f\n0x4b9537"]
    BB12["Block 12\n0x4b953d\n0x4b9541"]
    BB13["Block 13\n0x4b9547\n0x4b954b"]
    BB14["Block 14\n0x4b9551\n0x4b9555"]
    BB15["Block 15\n0x4b955b\n0x4b955f"]
    BB16["Block 16\n0x4b9565\n0x4b9569"]
    BB17["Block 17\n0x4b956f\n0x4b9573"]
    BB18["Block 18\n0x4b9579\n0x4b9586"]
    BB19["Block 19\n0x4b958c\n0x4b95c9"]
    BB20["Block 20\n0x4b96af\n0x4b96c0"]
    BB21["Block 21\n0x4b96af\n0x4b96c0"]
    BB22["Block 22\n0x4b96af\n0x4b96c0"]
    BB23["Block 23\n0x4b96af\n0x4b96c0"]
    BB24["Block 24\n0x4b96af\n0x4b96c0"]
    BB25["Block 25\n0x4b96af\n0x4b96c0"]
    BB26["Block 26\n0x4b96af\n0x4b96c0"]
    BB27["Block 27\n0x4b96af\n0x4b96c0"]
    BB28["Block 28\n0x4b96af\n0x4b96c0"]
    BB29["Block 29\n0x4b96af\n0x4b96c0"]
    BB30["Block 30\n0x4b96af\n0x4b96c0"]
    BB31["Block 31\n0x4b95cc\n0x4b95d5"]
    BB32["Block 32\n0x4b9661\n0x4b9666"]
    BB33["Block 33\n0x4b96af\n0x4b96c0"]
    BB34["Block 34\n0x4b9668\n0x4b9680"]
    BB35["Block 35\n0x4b9682\n0x4b96a8"]
    BB36["Block 36\n0x4b95db\n0x4b95db"]
    BB37["Block 37\n0x4b963d\n0x4b9655"]
    BB38["Block 38\n0x4b9657\n0x4b965f"]
    BB39["Block 39\n0x4b95dd\n0x4b95e2"]
    BB40["Block 40\n0x4b9622\n0x4b963a"]
    BB41["Block 41\n0x4b95e4\n0x4b95e9"]
    BB42["Block 42\n0x4b96af\n0x4b96c0"]
    BB43["Block 43\n0x4b95ef\n0x4b9607"]
    BB44["Block 44\n0x4b96aa\n0x4b96aa"]
    BB45["Block 45\n0x4b960d\n0x4b961d"]
    BB46["Block 46\n0x4b96ac\n0x4b96c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB42
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB42
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB42
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB42
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB42
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB42
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB42
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB42
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB42
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB42
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB46
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9470 | 0x4b9493 | 0 | 2 |
| 1 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 2 | 0x4b9499 | 0x4b94a1 | 1 | 2 |
| 3 | 0x4b94a3 | 0x4b94a3 | 1 | 1 |
| 4 | 0x4b94a6 | 0x4b94ad | 2 | 2 |
| 5 | 0x4b94b4 | 0x4b94b4 | 1 | 1 |
| 6 | 0x4b94af | 0x4b94b2 | 1 | 1 |
| 7 | 0x4b94b7 | 0x4b94da | 2 | 2 |
| 8 | 0x4b94e0 | 0x4b94ef | 1 | 2 |
| 9 | 0x4b94f5 | 0x4b9504 | 1 | 2 |
| 10 | 0x4b950a | 0x4b9519 | 1 | 2 |
| 11 | 0x4b951f | 0x4b9537 | 1 | 2 |
| 12 | 0x4b953d | 0x4b9541 | 1 | 2 |
| 13 | 0x4b9547 | 0x4b954b | 1 | 2 |
| 14 | 0x4b9551 | 0x4b9555 | 1 | 2 |
| 15 | 0x4b955b | 0x4b955f | 1 | 2 |
| 16 | 0x4b9565 | 0x4b9569 | 1 | 2 |
| 17 | 0x4b956f | 0x4b9573 | 1 | 2 |
| 18 | 0x4b9579 | 0x4b9586 | 1 | 2 |
| 19 | 0x4b958c | 0x4b95c9 | 1 | 0 |
| 20 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 21 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 22 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 23 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 24 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 25 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 26 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 27 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 28 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 29 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 30 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 31 | 0x4b95cc | 0x4b95d5 | 1 | 2 |
| 32 | 0x4b9661 | 0x4b9666 | 1 | 2 |
| 33 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 34 | 0x4b9668 | 0x4b9680 | 1 | 2 |
| 35 | 0x4b9682 | 0x4b96a8 | 1 | 1 |
| 36 | 0x4b95db | 0x4b95db | 1 | 2 |
| 37 | 0x4b963d | 0x4b9655 | 1 | 2 |
| 38 | 0x4b9657 | 0x4b965f | 1 | 1 |
| 39 | 0x4b95dd | 0x4b95e2 | 1 | 2 |
| 40 | 0x4b9622 | 0x4b963a | 1 | 0 |
| 41 | 0x4b95e4 | 0x4b95e9 | 1 | 2 |
| 42 | 0x4b96af | 0x4b96c0 | 1 | 0 |
| 43 | 0x4b95ef | 0x4b9607 | 1 | 2 |
| 44 | 0x4b96aa | 0x4b96aa | 3 | 1 |
| 45 | 0x4b960d | 0x4b961d | 1 | 1 |
| 46 | 0x4b96ac | 0x4b96c0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar7` | local | 3 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 14 |
| `sVar5` | local | 2 |
| `uStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x509dc0, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x696df0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9470["FUN_004b9470"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9470
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b9470 -->|"call"| FUN_005df8f0_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004b9470 -->|"call"| FUN_00600f30_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_004b9470 -->|"call"| FUN_006181a0_callee
    FUN_00509dc0_callee["FUN_00509dc0"]
    FUN_004b9470 -->|"call"| FUN_00509dc0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004b9470 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9470 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004b9470 -->|"call"| FUN_00691fc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9470 -->|"call"| FUN_0061a5a0_callee
    FUN_00696df0_callee["FUN_00696df0"]
    FUN_004b9470 -->|"call"| FUN_00696df0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9470 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004b9470 -->|"call"| FUN_0065c430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b94d3` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4b94fd` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x4b9512` | No | No |  |
| `FUN_00509dc0` | `—` | `0x509dc0` | `0x4b957f` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4b95b3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b95f1` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4b9618` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b963f` | No | No |  |
| `FUN_00696df0` | `—` | `0x696df0` | `0x4b965a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b966a` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4b96a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c397f` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9470 | — | READ | Yes | Yes |
