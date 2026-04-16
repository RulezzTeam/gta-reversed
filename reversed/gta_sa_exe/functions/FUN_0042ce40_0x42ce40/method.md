# Function: `FUN_0042ce40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ce40` |
| **Signature** | `undefined FUN_0042ce40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x42ce40\n0x42ce5a"]
    BB1["Block 1\n0x42ce64\n0x42ce64"]
    BB2["Block 2\n0x42ce5c\n0x42ce62"]
    BB3["Block 3\n0x42ce6a\n0x42ce80"]
    BB4["Block 4\n0x42ce82\n0x42ce82"]
    BB5["Block 5\n0x42ce85\n0x42ce92"]
    BB6["Block 6\n0x42ce94\n0x42ce94"]
    BB7["Block 7\n0x42ce97\n0x42cea4"]
    BB8["Block 8\n0x42cea6\n0x42cea6"]
    BB9["Block 9\n0x42cea9\n0x42ceb4"]
    BB10["Block 10\n0x42cebb\n0x42cebb"]
    BB11["Block 11\n0x42ceb6\n0x42ceb9"]
    BB12["Block 12\n0x42cebe\n0x42ceee"]
    BB13["Block 13\n0x42cf0f\n0x42cf13"]
    BB14["Block 14\n0x42cef0\n0x42cf0d"]
    BB15["Block 15\n0x42cf15\n0x42cf3e"]
    BB16["Block 16\n0x42cf40\n0x42cf57"]
    BB17["Block 17\n0x42cf59\n0x42cf83"]
    BB18["Block 18\n0x42cfa0\n0x42cfa0"]
    BB19["Block 19\n0x42cf85\n0x42cf9e"]
    BB20["Block 20\n0x42cfa5\n0x42cfcf"]
    BB21["Block 21\n0x42cfee\n0x42cfee"]
    BB22["Block 22\n0x42cfd1\n0x42cfec"]
    BB23["Block 23\n0x42cff6\n0x42cfff"]
    BB24["Block 24\n0x42d00a\n0x42d00f"]
    BB25["Block 25\n0x42d001\n0x42d008"]
    BB26["Block 26\n0x42d018\n0x42d033"]
    BB27["Block 27\n0x42d033\n0x42d033"]
    BB28["Block 28\n0x42d035\n0x42d037"]
    BB29["Block 29\n0x42d039\n0x42d03c"]
    BB30["Block 30\n0x42d040\n0x42d08a"]
    BB31["Block 31\n0x42d094\n0x42d09f"]
    BB32["Block 32\n0x42d0a1\n0x42d0d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ce40 | 0x42ce5a | 0 | 2 |
| 1 | 0x42ce64 | 0x42ce64 | 1 | 1 |
| 2 | 0x42ce5c | 0x42ce62 | 1 | 1 |
| 3 | 0x42ce6a | 0x42ce80 | 2 | 2 |
| 4 | 0x42ce82 | 0x42ce82 | 1 | 1 |
| 5 | 0x42ce85 | 0x42ce92 | 2 | 2 |
| 6 | 0x42ce94 | 0x42ce94 | 1 | 1 |
| 7 | 0x42ce97 | 0x42cea4 | 2 | 2 |
| 8 | 0x42cea6 | 0x42cea6 | 1 | 1 |
| 9 | 0x42cea9 | 0x42ceb4 | 2 | 2 |
| 10 | 0x42cebb | 0x42cebb | 1 | 1 |
| 11 | 0x42ceb6 | 0x42ceb9 | 1 | 1 |
| 12 | 0x42cebe | 0x42ceee | 2 | 2 |
| 13 | 0x42cf0f | 0x42cf13 | 1 | 1 |
| 14 | 0x42cef0 | 0x42cf0d | 1 | 1 |
| 15 | 0x42cf15 | 0x42cf3e | 2 | 2 |
| 16 | 0x42cf40 | 0x42cf57 | 1 | 1 |
| 17 | 0x42cf59 | 0x42cf83 | 2 | 2 |
| 18 | 0x42cfa0 | 0x42cfa0 | 1 | 1 |
| 19 | 0x42cf85 | 0x42cf9e | 1 | 1 |
| 20 | 0x42cfa5 | 0x42cfcf | 2 | 2 |
| 21 | 0x42cfee | 0x42cfee | 1 | 1 |
| 22 | 0x42cfd1 | 0x42cfec | 1 | 1 |
| 23 | 0x42cff6 | 0x42cfff | 2 | 2 |
| 24 | 0x42d00a | 0x42d00f | 1 | 1 |
| 25 | 0x42d001 | 0x42d008 | 1 | 1 |
| 26 | 0x42d018 | 0x42d033 | 2 | 1 |
| 27 | 0x42d033 | 0x42d033 | 2 | 2 |
| 28 | 0x42d035 | 0x42d037 | 1 | 2 |
| 29 | 0x42d039 | 0x42d03c | 1 | 1 |
| 30 | 0x42d040 | 0x42d08a | 2 | 2 |
| 31 | 0x42d094 | 0x42d09f | 2 | 1 |
| 32 | 0x42d0a1 | 0x42d0d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 4 |
| `iStack_20` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 11 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `pfVar10` | local | 6 |
| `uStack_24` | local | 3 |
| `uVar11` | local | 5 |
| `uVar12` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x425440, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042ce40["FUN_0042ce40"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0042ce40
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0042ce40
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0042ce40 -->|"call"| FUN_0056e0d0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0042ce40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042ce40 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42ce4c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cedf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cee7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cefa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cf02` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cf2f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cf37` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cf4a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cf52` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cf73` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cf7b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cf8f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cf97` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cfbf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cfc7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x42cfdb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42cfe3` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x42d00a` | No | Yes | FUN_00408258 |
| `FUN_00425440` | `—` | `0x425440` | `0x42d07f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc020` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2f97` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9a21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
