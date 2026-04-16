# Function: `FUN_00532010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532010` |
| **Signature** | `undefined FUN_00532010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x532010\n0x532021"]
    BB1["Block 1\n0x532027\n0x53202f"]
    BB2["Block 2\n0x532031\n0x532034"]
    BB3["Block 3\n0x53203a\n0x532040"]
    BB4["Block 4\n0x532042\n0x532049"]
    BB5["Block 5\n0x53204b\n0x53205a"]
    BB6["Block 6\n0x53205e\n0x532065"]
    BB7["Block 7\n0x5320fa\n0x5320fc"]
    BB8["Block 8\n0x532226\n0x53222c"]
    BB9["Block 9\n0x53206b\n0x532074"]
    BB10["Block 10\n0x53207a\n0x532085"]
    BB11["Block 11\n0x532087\n0x532090"]
    BB12["Block 12\n0x532092\n0x53209c"]
    BB13["Block 13\n0x53209e\n0x5320a7"]
    BB14["Block 14\n0x5320ad\n0x5320b0"]
    BB15["Block 15\n0x5320b6\n0x5320f9"]
    BB16["Block 16\n0x532226\n0x53222c"]
    BB17["Block 17\n0x532226\n0x53222c"]
    BB18["Block 18\n0x532102\n0x532107"]
    BB19["Block 19\n0x53210e\n0x53210e"]
    BB20["Block 20\n0x532109\n0x53210c"]
    BB21["Block 21\n0x532111\n0x532145"]
    BB22["Block 22\n0x53214b\n0x532180"]
    BB23["Block 23\n0x532182\n0x532185"]
    BB24["Block 24\n0x532187\n0x53218a"]
    BB25["Block 25\n0x53218c\n0x53218f"]
    BB26["Block 26\n0x532191\n0x532194"]
    BB27["Block 27\n0x532196\n0x53219d"]
    BB28["Block 28\n0x5321c4\n0x5321fb"]
    BB29["Block 29\n0x53219f\n0x5321c2"]
    BB30["Block 30\n0x532200\n0x532203"]
    BB31["Block 31\n0x532209\n0x53220c"]
    BB32["Block 32\n0x53220e\n0x532211"]
    BB33["Block 33\n0x532226\n0x53222c"]
    BB34["Block 34\n0x532213\n0x532213"]
    BB35["Block 35\n0x532205\n0x532207"]
    BB36["Block 36\n0x532215\n0x532221"]
    BB37["Block 37\n0x532226\n0x53222c"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB37
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB37
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532010 | 0x532021 | 0 | 2 |
| 1 | 0x532027 | 0x53202f | 1 | 2 |
| 2 | 0x532031 | 0x532034 | 1 | 2 |
| 3 | 0x53203a | 0x532040 | 2 | 2 |
| 4 | 0x532042 | 0x532049 | 1 | 2 |
| 5 | 0x53204b | 0x53205a | 1 | 1 |
| 6 | 0x53205e | 0x532065 | 3 | 2 |
| 7 | 0x5320fa | 0x5320fc | 1 | 2 |
| 8 | 0x532226 | 0x53222c | 1 | 0 |
| 9 | 0x53206b | 0x532074 | 1 | 2 |
| 10 | 0x53207a | 0x532085 | 1 | 2 |
| 11 | 0x532087 | 0x532090 | 1 | 2 |
| 12 | 0x532092 | 0x53209c | 1 | 2 |
| 13 | 0x53209e | 0x5320a7 | 1 | 2 |
| 14 | 0x5320ad | 0x5320b0 | 1 | 2 |
| 15 | 0x5320b6 | 0x5320f9 | 1 | 0 |
| 16 | 0x532226 | 0x53222c | 1 | 0 |
| 17 | 0x532226 | 0x53222c | 1 | 0 |
| 18 | 0x532102 | 0x532107 | 5 | 2 |
| 19 | 0x53210e | 0x53210e | 1 | 1 |
| 20 | 0x532109 | 0x53210c | 1 | 1 |
| 21 | 0x532111 | 0x532145 | 2 | 2 |
| 22 | 0x53214b | 0x532180 | 1 | 2 |
| 23 | 0x532182 | 0x532185 | 1 | 2 |
| 24 | 0x532187 | 0x53218a | 1 | 2 |
| 25 | 0x53218c | 0x53218f | 1 | 2 |
| 26 | 0x532191 | 0x532194 | 1 | 2 |
| 27 | 0x532196 | 0x53219d | 4 | 2 |
| 28 | 0x5321c4 | 0x5321fb | 2 | 1 |
| 29 | 0x53219f | 0x5321c2 | 2 | 1 |
| 30 | 0x532200 | 0x532203 | 3 | 2 |
| 31 | 0x532209 | 0x53220c | 1 | 2 |
| 32 | 0x53220e | 0x532211 | 1 | 2 |
| 33 | 0x532226 | 0x53222c | 1 | 0 |
| 34 | 0x532213 | 0x532213 | 2 | 1 |
| 35 | 0x532205 | 0x532207 | 1 | 1 |
| 36 | 0x532215 | 0x532221 | 2 | 1 |
| 37 | 0x532226 | 0x53222c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `extraout_ECX` | local | 1 |
| `fVar6` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar5` | local | 3 |
| `uStack_4` | local | 16 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 16 |
| `uVar1` | local | 3 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608a40, 8) |
| call_arg | callee: (ram, 0x5e8a30, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x531fc0, 8) |
| call_arg | callee: (ram, 0x5625f0, 8) |
| call_arg | callee: (ram, 0x56d200, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x562410, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x562430, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x562570, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532010["FUN_00532010"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_00532010
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_00532010
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_00532010
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00532010
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_00532010
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_00532010
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_00532010
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_00532010
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_00532010
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_00532010
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_00532010
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00532010
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00532010
    FUN_0053a067_caller["FUN_0053a067"]
    FUN_0053a067_caller --> FUN_00532010
    FUN_004b4ee0_caller["FUN_004b4ee0"]
    FUN_004b4ee0_caller --> FUN_00532010
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_00532010
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_00532010
    FUN_00608a40_callee["FUN_00608a40"]
    FUN_00532010 -->|"call"| FUN_00608a40_callee
    FUN_005e8a30_callee["FUN_005e8a30"]
    FUN_00532010 -->|"call"| FUN_005e8a30_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_00532010 -->|"call"| thunk_FUN_0156d300_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00532010 -->|"call"| FUN_006a0050_callee
    FUN_0069f2b0_callee["FUN_0069f2b0"]
    FUN_00532010 -->|"call"| FUN_0069f2b0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00532010 -->|"call"| FUN_0056e210_callee
    FUN_00531fc0_callee["FUN_00531fc0"]
    FUN_00532010 -->|"call"| FUN_00531fc0_callee
    FUN_005625f0_callee["FUN_005625f0"]
    FUN_00532010 -->|"call"| FUN_005625f0_callee
    FUN_0056d200_callee["FUN_0056d200"]
    FUN_00532010 -->|"call"| FUN_0056d200_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00532010 -->|"call"| FUN_0056e210_callee
    FUN_00562410_callee["FUN_00562410"]
    FUN_00532010 -->|"call"| FUN_00562410_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00532010 -->|"call"| FUN_0056e210_callee
    FUN_00562430_callee["FUN_00562430"]
    FUN_00532010 -->|"call"| FUN_00562430_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00532010 -->|"call"| FUN_0056e210_callee
    FUN_00562570_callee["FUN_00562570"]
    FUN_00532010 -->|"call"| FUN_00562570_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00532010 -->|"call"| FUN_0056e210_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_00532010 -->|"call"| FUN_00609f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_0053a067` | `—` | `0x53a067` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608a40` | `—` | `0x608a40` | `0x532052` | No | No |  |
| `FUN_005e8a30` | `—` | `0x5e8a30` | `0x53207b` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x532089` | No | Yes | FUN_0156d300 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5320c7` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x5320cd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x532127` | No | No |  |
| `FUN_00531fc0` | `—` | `0x531fc0` | `0x532159` | No | No |  |
| `FUN_005625f0` | `—` | `0x5625f0` | `0x532176` | No | No |  |
| `FUN_0056d200` | `—` | `0x56d200` | `0x532196` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5321a1` | No | No |  |
| `FUN_00562410` | `—` | `0x562410` | `0x5321bd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5321c6` | No | No |  |
| `FUN_00562430` | `—` | `0x562430` | `0x5321e2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5321e9` | No | No |  |
| `FUN_00562570` | `—` | `0x562570` | `0x5321fb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x532217` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x532221` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0be2` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568302` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568311` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8239` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a6d5` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736eff` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b5df` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ba79` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ad08` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741a74` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741b10` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec25` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b697` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bbba` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a123` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a12f` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a151` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d22e` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686069` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cbe7` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4fb2` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73632f` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
