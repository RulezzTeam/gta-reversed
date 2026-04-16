# Function: `FUN_00823820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823820` |
| **Signature** | `undefined FUN_00823820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x823820\n0x823827"]
    BB1["Block 1\n0x82382d\n0x823858"]
    BB2["Block 2\n0x82385e\n0x823894"]
    BB3["Block 3\n0x8238e2\n0x8238fa"]
    BB4["Block 4\n0x823921\n0x82393c"]
    BB5["Block 5\n0x8238fc\n0x823901"]
    BB6["Block 6\n0x823903\n0x823919"]
    BB7["Block 7\n0x823896\n0x82389b"]
    BB8["Block 8\n0x82391a\n0x823920"]
    BB9["Block 9\n0x82389d\n0x8238a6"]
    BB10["Block 10\n0x8238a8\n0x8238b2"]
    BB11["Block 11\n0x8238b3\n0x8238b7"]
    BB12["Block 12\n0x8238b9\n0x8238da"]
    BB13["Block 13\n0x8238dd\n0x8238e1"]
    BB14["Block 14\n0x82ba31\n0x82ba60"]
    BB15["Block 15\n0x82bab7\n0x82bacc"]
    BB16["Block 16\n0x82badc\n0x82badf"]
    BB17["Block 17\n0x82bace\n0x82bb01"]
    BB18["Block 18\n0x82bae1\n0x82baf4"]
    BB19["Block 19\n0x82ba62\n0x82ba6b"]
    BB20["Block 20\n0x82ba6d\n0x82ba70"]
    BB21["Block 21\n0x82ba8c\n0x82bb01"]
    BB22["Block 22\n0x82ba72\n0x82ba75"]
    BB23["Block 23\n0x82ba77\n0x82bb01"]
    BB24["Block 24\n0x82ba9a\n0x82bab5"]
    BB25["Block 25\n0x82baf6\n0x82bb01"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823820 | 0x823827 | 0 | 2 |
| 1 | 0x82382d | 0x823858 | 1 | 2 |
| 2 | 0x82385e | 0x823894 | 1 | 2 |
| 3 | 0x8238e2 | 0x8238fa | 1 | 2 |
| 4 | 0x823921 | 0x82393c | 1 | 0 |
| 5 | 0x8238fc | 0x823901 | 1 | 2 |
| 6 | 0x823903 | 0x823919 | 1 | 0 |
| 7 | 0x823896 | 0x82389b | 1 | 2 |
| 8 | 0x82391a | 0x823920 | 1 | 0 |
| 9 | 0x82389d | 0x8238a6 | 1 | 2 |
| 10 | 0x8238a8 | 0x8238b2 | 1 | 0 |
| 11 | 0x8238b3 | 0x8238b7 | 2 | 2 |
| 12 | 0x8238b9 | 0x8238da | 1 | 1 |
| 13 | 0x8238dd | 0x8238e1 | 2 | 0 |
| 14 | 0x82ba31 | 0x82ba60 | 2 | 2 |
| 15 | 0x82bab7 | 0x82bacc | 1 | 2 |
| 16 | 0x82badc | 0x82badf | 1 | 2 |
| 17 | 0x82bace | 0x82bb01 | 2 | 0 |
| 18 | 0x82bae1 | 0x82baf4 | 1 | 1 |
| 19 | 0x82ba62 | 0x82ba6b | 1 | 2 |
| 20 | 0x82ba6d | 0x82ba70 | 1 | 2 |
| 21 | 0x82ba8c | 0x82bb01 | 1 | 0 |
| 22 | 0x82ba72 | 0x82ba75 | 1 | 2 |
| 23 | 0x82ba77 | 0x82bb01 | 1 | 0 |
| 24 | 0x82ba9a | 0x82bab5 | 2 | 1 |
| 25 | 0x82baf6 | 0x82bb01 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar5` | local | 5 |
| `fVar4` | local | 3 |
| `iVar3` | local | 1 |
| `in_FPUControlWord` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82872c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82df5e, 8) |
| call_arg | callee: (ram, 0x82e64d, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x833608, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e6ff, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00823820["FUN_00823820"]
    FUN_0069b700_caller["FUN_0069b700"]
    FUN_0069b700_caller --> FUN_00823820
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_00823820
    FUN_006e9c80_caller["FUN_006e9c80"]
    FUN_006e9c80_caller --> FUN_00823820
    FUN_0072caf9_caller["FUN_0072caf9"]
    FUN_0072caf9_caller --> FUN_00823820
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00823820
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00823820
    FUN_005858d0_caller["FUN_005858d0"]
    FUN_005858d0_caller --> FUN_00823820
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_00823820
    FUN_005e3e90_caller["FUN_005e3e90"]
    FUN_005e3e90_caller --> FUN_00823820
    FUN_00538ad0_caller["FUN_00538ad0"]
    FUN_00538ad0_caller --> FUN_00823820
    FUN_0082872c_callee["FUN_0082872c"]
    FUN_00823820 -->|"call"| FUN_0082872c_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00823820 -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    FUN_00823820 -->|"call"| __sptype_callee
    __handle_qnan1_callee["__handle_qnan1"]
    FUN_00823820 -->|"call"| __handle_qnan1_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00823820 -->|"call"| __ctrlfp_callee
    FUN_00833608_callee["FUN_00833608"]
    FUN_00823820 -->|"call"| FUN_00833608_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00823820 -->|"call"| __ctrlfp_callee
    FUN_0082e6ff_callee["FUN_0082e6ff"]
    FUN_00823820 -->|"call"| FUN_0082e6ff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069b700` | `—` | `0x69b700` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_006e9c80` | `—` | `0x6e9c80` |
| `FUN_0072caf9` | `—` | `0x72caf9` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_005858d0` | `—` | `0x5858d0` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_005e3e90` | `—` | `0x5e3e90` |
| `FUN_00538ad0` | `—` | `0x538ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` | `0x8238d5` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82ba44` | No | No |  |
| `__sptype` | `—` | `0x82df5e` | `0x82ba62` | No | No |  |
| `__handle_qnan1` | `—` | `0x82e64d` | `0x82ba82` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82ba8e` | No | No |  |
| `FUN_00833608` | `—` | `0x833608` | `0x82bab7` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82bad0` | No | No |  |
| `FUN_0082e6ff` | `—` | `0x82e6ff` | `0x82baf6` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58590e` | FUN_005858d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cfe8` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d021` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d2d1` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d4b6` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b4d1` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f38` | FUN_005e3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f64` | FUN_005e3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f80` | FUN_005e3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3fb1` | FUN_005e3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af1e` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af43` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795592` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0730` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538ada` | FUN_00538ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b748` | FUN_0069b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0f34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5868d3` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9ce2` | FUN_006e9c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9d5a` | FUN_006e9c80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c400` | — | FUN_00823820 | — | READ | Yes | Yes |
