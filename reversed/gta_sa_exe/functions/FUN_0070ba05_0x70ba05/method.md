# Function: `FUN_0070ba05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ba05` |
| **Signature** | `undefined FUN_0070ba05(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x70ba05\n0x70ba0b"]
    BB1["Block 1\n0x70ba18\n0x70ba21"]
    BB2["Block 2\n0x70ba0d\n0x70ba16"]
    BB3["Block 3\n0x70ba23\n0x70ba64"]
    BB4["Block 4\n0x70ba76\n0x70ba79"]
    BB5["Block 5\n0x70ba7f\n0x70ba98"]
    BB6["Block 6\n0x70ba9a\n0x70bb14"]
    BB7["Block 7\n0x70ba66\n0x70ba69"]
    BB8["Block 8\n0x70bb1a\n0x70bb1e"]
    BB9["Block 9\n0x70bb20\n0x70bb2c"]
    BB10["Block 10\n0x70bb2e\n0x70bb36"]
    BB11["Block 11\n0x70bc49\n0x70bc4d"]
    BB12["Block 12\n0x70bc53\n0x70bc6d"]
    BB13["Block 13\n0x70bc6f\n0x70bc83"]
    BB14["Block 14\n0x70bc89\n0x70bc94"]
    BB15["Block 15\n0x70bc96\n0x70bcac"]
    BB16["Block 16\n0x70bcae\n0x70bcc4"]
    BB17["Block 17\n0x70bcc6\n0x70bcd5"]
    BB18["Block 18\n0x70bcd7\n0x70bce6"]
    BB19["Block 19\n0x70bce8\n0x70bcf7"]
    BB20["Block 20\n0x70bcf9\n0x70bd08"]
    BB21["Block 21\n0x70bd0a\n0x70bd15"]
    BB22["Block 22\n0x70bd1c\n0x70bd90"]
    BB23["Block 23\n0x70bb3c\n0x70bb41"]
    BB24["Block 24\n0x70bb43\n0x70bb45"]
    BB25["Block 25\n0x70bb50\n0x70bb5e"]
    BB26["Block 26\n0x70bb60\n0x70bb65"]
    BB27["Block 27\n0x70bb67\n0x70bb6b"]
    BB28["Block 28\n0x70bb71\n0x70bc3c"]
    BB29["Block 29\n0x70bc42\n0x70bc48"]
    BB30["Block 30\n0x70ba6f\n0x70ba75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ba05 | 0x70ba0b | 0 | 2 |
| 1 | 0x70ba18 | 0x70ba21 | 1 | 1 |
| 2 | 0x70ba0d | 0x70ba16 | 1 | 1 |
| 3 | 0x70ba23 | 0x70ba64 | 2 | 2 |
| 4 | 0x70ba76 | 0x70ba79 | 1 | 2 |
| 5 | 0x70ba7f | 0x70ba98 | 1 | 2 |
| 6 | 0x70ba9a | 0x70bb14 | 1 | 1 |
| 7 | 0x70ba66 | 0x70ba69 | 1 | 2 |
| 8 | 0x70bb1a | 0x70bb1e | 4 | 1 |
| 9 | 0x70bb20 | 0x70bb2c | 2 | 2 |
| 10 | 0x70bb2e | 0x70bb36 | 1 | 2 |
| 11 | 0x70bc49 | 0x70bc4d | 1 | 2 |
| 12 | 0x70bc53 | 0x70bc6d | 1 | 2 |
| 13 | 0x70bc6f | 0x70bc83 | 1 | 2 |
| 14 | 0x70bc89 | 0x70bc94 | 2 | 2 |
| 15 | 0x70bc96 | 0x70bcac | 1 | 2 |
| 16 | 0x70bcae | 0x70bcc4 | 1 | 2 |
| 17 | 0x70bcc6 | 0x70bcd5 | 1 | 2 |
| 18 | 0x70bcd7 | 0x70bce6 | 1 | 2 |
| 19 | 0x70bce8 | 0x70bcf7 | 1 | 2 |
| 20 | 0x70bcf9 | 0x70bd08 | 1 | 2 |
| 21 | 0x70bd0a | 0x70bd15 | 7 | 1 |
| 22 | 0x70bd1c | 0x70bd90 | 2 | 0 |
| 23 | 0x70bb3c | 0x70bb41 | 2 | 2 |
| 24 | 0x70bb43 | 0x70bb45 | 2 | 1 |
| 25 | 0x70bb50 | 0x70bb5e | 2 | 2 |
| 26 | 0x70bb60 | 0x70bb65 | 1 | 2 |
| 27 | 0x70bb67 | 0x70bb6b | 2 | 2 |
| 28 | 0x70bb71 | 0x70bc3c | 2 | 2 |
| 29 | 0x70bc42 | 0x70bc48 | 1 | 0 |
| 30 | 0x70ba6f | 0x70ba75 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar5` | local | 6 |
| `iVar6` | local | 2 |
| `iVar8` | local | 8 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 3 |
| `param_11` | param | 3 |
| `param_12` | param | 3 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 3 |
| `pfVar4` | local | 3 |
| `sVar7` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_16 | undefined1 |
| parameter | param_17 | float |
| parameter | param_12 | undefined1 |
| parameter | param_13 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_15 | float |
| parameter | param_8 | float |
| parameter | param_9 | undefined2 |
| parameter | param_10 | undefined1 |
| parameter | param_11 | undefined1 |
| parameter | param_4 | float * |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000032b, 4) |
| global_write | addr: (unique, 0x1000032f, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000333, 4) |
| global_write | addr: (unique, 0x10000337, 4) |
| global_write | addr: (unique, 0x1000033b, 4) |
| global_write | addr: (unique, 0x1000033f, 4) |
| global_write | addr: (unique, 0x10000343, 4) |
| global_write | addr: (unique, 0x10000347, 4) |
| global_write | addr: (unique, 0x1000034b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x70b730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x707670, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0070ba05["FUN_0070ba05"]
    FUN_00401efa_caller["FUN_00401efa"]
    FUN_00401efa_caller --> FUN_0070ba05
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070ba05 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070ba05 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070ba05 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070ba05 -->|"call"| FUN_00821b40_callee
    FUN_0070b730_callee["FUN_0070b730"]
    FUN_0070ba05 -->|"call"| FUN_0070b730_callee
    FUN_00707670_callee["FUN_00707670"]
    FUN_0070ba05 -->|"call"| FUN_00707670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401efa` | `—` | `0x401efa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70bac3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70badb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70baf3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70bb0b` | No | No |  |
| `FUN_0070b730` | `—` | `0x70b730` | `0x70bc2c` | No | No |  |
| `FUN_00707670` | `—` | `0x707670` | `0x70bd10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f0a` | FUN_00401efa | — | UNCONDITIONAL_CALL | Yes | Yes |
