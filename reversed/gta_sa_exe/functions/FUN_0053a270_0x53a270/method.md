# Function: `FUN_0053a270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a270` |
| **Signature** | `undefined FUN_0053a270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x53a270\n0x53a282"]
    BB1["Block 1\n0x53a284\n0x53a28b"]
    BB2["Block 2\n0x53a2a7\n0x53a2a9"]
    BB3["Block 3\n0x53a2ab\n0x53a2b3"]
    BB4["Block 4\n0x53a2b5\n0x53a2be"]
    BB5["Block 5\n0x53a2c3\n0x53a2cb"]
    BB6["Block 6\n0x53a2cd\n0x53a2df"]
    BB7["Block 7\n0x53a2e1\n0x53a2e8"]
    BB8["Block 8\n0x53a28d\n0x53a295"]
    BB9["Block 9\n0x53a297\n0x53a2a5"]
    BB10["Block 10\n0x53a2ed\n0x53a2fa"]
    BB11["Block 11\n0x53a2fc\n0x53a305"]
    BB12["Block 12\n0x53a308\n0x53a33e"]
    BB13["Block 13\n0x53a340\n0x53a340"]
    BB14["Block 14\n0x53a342\n0x53a34d"]
    BB15["Block 15\n0x53a34f\n0x53a350"]
    BB16["Block 16\n0x53a355\n0x53a359"]
    BB17["Block 17\n0x53a35b\n0x53a35e"]
    BB18["Block 18\n0x53a363\n0x53a36b"]
    BB19["Block 19\n0x53a36d\n0x53a36e"]
    BB20["Block 20\n0x53a373\n0x53a382"]
    BB21["Block 21\n0x53a388\n0x53a3a7"]
    BB22["Block 22\n0x53a3db\n0x53a3dd"]
    BB23["Block 23\n0x53a3df\n0x53a3ea"]
    BB24["Block 24\n0x53a3f1\n0x53a3f1"]
    BB25["Block 25\n0x53a3ec\n0x53a3ef"]
    BB26["Block 26\n0x53a3f4\n0x53a40f"]
    BB27["Block 27\n0x53a3a9\n0x53a3b4"]
    BB28["Block 28\n0x53a3bb\n0x53a3bb"]
    BB29["Block 29\n0x53a3b6\n0x53a3b9"]
    BB30["Block 30\n0x53a3be\n0x53a3d9"]
    BB31["Block 31\n0x53a414\n0x53a416"]
    BB32["Block 32\n0x53a41b\n0x53a442"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a270 | 0x53a282 | 0 | 2 |
| 1 | 0x53a284 | 0x53a28b | 1 | 2 |
| 2 | 0x53a2a7 | 0x53a2a9 | 1 | 2 |
| 3 | 0x53a2ab | 0x53a2b3 | 1 | 2 |
| 4 | 0x53a2b5 | 0x53a2be | 1 | 1 |
| 5 | 0x53a2c3 | 0x53a2cb | 2 | 2 |
| 6 | 0x53a2cd | 0x53a2df | 1 | 2 |
| 7 | 0x53a2e1 | 0x53a2e8 | 1 | 1 |
| 8 | 0x53a28d | 0x53a295 | 1 | 2 |
| 9 | 0x53a297 | 0x53a2a5 | 1 | 1 |
| 10 | 0x53a2ed | 0x53a2fa | 7 | 2 |
| 11 | 0x53a2fc | 0x53a305 | 1 | 0 |
| 12 | 0x53a308 | 0x53a33e | 1 | 2 |
| 13 | 0x53a340 | 0x53a340 | 1 | 1 |
| 14 | 0x53a342 | 0x53a34d | 2 | 2 |
| 15 | 0x53a34f | 0x53a350 | 1 | 1 |
| 16 | 0x53a355 | 0x53a359 | 2 | 2 |
| 17 | 0x53a35b | 0x53a35e | 1 | 1 |
| 18 | 0x53a363 | 0x53a36b | 2 | 2 |
| 19 | 0x53a36d | 0x53a36e | 1 | 1 |
| 20 | 0x53a373 | 0x53a382 | 2 | 2 |
| 21 | 0x53a388 | 0x53a3a7 | 1 | 2 |
| 22 | 0x53a3db | 0x53a3dd | 1 | 2 |
| 23 | 0x53a3df | 0x53a3ea | 1 | 2 |
| 24 | 0x53a3f1 | 0x53a3f1 | 1 | 1 |
| 25 | 0x53a3ec | 0x53a3ef | 1 | 1 |
| 26 | 0x53a3f4 | 0x53a40f | 2 | 1 |
| 27 | 0x53a3a9 | 0x53a3b4 | 1 | 2 |
| 28 | 0x53a3bb | 0x53a3bb | 1 | 1 |
| 29 | 0x53a3b6 | 0x53a3b9 | 1 | 1 |
| 30 | 0x53a3be | 0x53a3d9 | 2 | 1 |
| 31 | 0x53a414 | 0x53a416 | 3 | 1 |
| 32 | 0x53a41b | 0x53a442 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pbVar1` | local | 2 |
| `pbVar4` | local | 3 |
| `puVar6` | local | 6 |
| `uStack_4` | local | 21 |
| `uStack_8` | local | 21 |
| `uStack_c` | local | 21 |
| `uVar3` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_6 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| call_arg | callee: (ram, 0x6c22c0, 8) |
| call_arg | callee: (ram, 0x6c22a0, 8) |
| call_arg | callee: (ram, 0x539e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000128, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x100000ec, 4) |
| global_write | addr: (unique, 0x100000f0, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x10000130, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x539360, 8) |
| call_arg | callee: (ram, 0x483720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053a270["FUN_0053a270"]
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_0053a270 -->|"call"| FUN_005393f0_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_0053a270 -->|"call"| FUN_005393f0_callee
    FUN_006c22c0_callee["FUN_006c22c0"]
    FUN_0053a270 -->|"call"| FUN_006c22c0_callee
    FUN_006c22a0_callee["FUN_006c22a0"]
    FUN_0053a270 -->|"call"| FUN_006c22a0_callee
    FUN_00539e50_callee["FUN_00539e50"]
    FUN_0053a270 -->|"call"| FUN_00539e50_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a270 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0053a270 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a270 -->|"call"| FUN_00571a00_callee
    FUN_00539360_callee["FUN_00539360"]
    FUN_0053a270 -->|"call"| FUN_00539360_callee
    FUN_00483720_callee["FUN_00483720"]
    FUN_0053a270 -->|"call"| FUN_00483720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x53a2a0` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x53a2be` | No | No |  |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x53a2d5` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x53a2e8` | No | No |  |
| `FUN_00539e50` | `—` | `0x539e50` | `0x53a2f1` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a350` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a35e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a36e` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53a416` | No | No |  |
| `FUN_00483720` | `—` | `0x483720` | `0x53a433` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ff61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4814cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
