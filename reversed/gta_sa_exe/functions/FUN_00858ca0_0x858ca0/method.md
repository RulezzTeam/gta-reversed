# Function: `FUN_00858ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x858ca0` |
| **Signature** | `undefined FUN_00858ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.rdata` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x858ca0\n0x858d09"]
    BB1["Block 1\n0x858d09\n0x858d09"]
    BB2["Block 2\n0x858d0a\n0x858d0a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x858ca0 | 0x858d09 | 0 | 2 |
| 1 | 0x858d09 | 0x858d09 | 1 | 1 |
| 2 | 0x858d0a | 0x858d0a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar3` | local | 3 |
| `cVar4` | local | 1 |
| `iVar8` | local | 1 |
| `in_CS` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ST0` | local | 1 |
| `in_ST1` | local | 1 |
| `in_ST2` | local | 1 |
| `pcVar13` | local | 2 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 4 |
| `piVar11` | local | 2 |
| `puVar10` | local | 1 |
| `uVar12` | local | 1 |
| `uVar14` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x3f1999, 8) |
| call_arg | callee: (const, 0x2, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d400, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00858ca0["FUN_00858ca0"]
    _ValidateExecute_caller["_ValidateExecute"]
    _ValidateExecute_caller --> FUN_00858ca0
    None_callee[""]
    FUN_00858ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00858ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00858ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00858ca0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ValidateExecute` | `—` | `0x146f037` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3f1999` | `—` | `0x3f1999` | `0x858cc7` | No | No |  |
| `(const, 0x2, 4)` | `—` | `(const, 0x2, 4)` | `0x858cdc` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x858d09` | No | No |  |
| `(unique, 0x7d400, 4)` | `—` | `(unique, 0x7d400, 4)` | `0x858d09` | Yes | No |  |

## Reference Graph

**Incoming:** 246 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5381c1` | FUN_00538090 | — | READ | No | Yes |
| `0x53939c` | FUN_00539376 | — | READ | No | Yes |
| `0x52c804` | FUN_0052b730 | — | READ | No | Yes |
| `0x52a922` | FUN_0052a012 | — | READ | No | Yes |
| `0x55be00` | FUN_0055bc50 | — | READ | No | Yes |
| `0x55be51` | FUN_0055bc50 | — | READ | No | Yes |
| `0x55bed9` | FUN_0055bc50 | — | READ | No | Yes |
| `0x728a63` | FUN_00728640 | — | READ | No | Yes |
| `0x4ea239` | FUN_004ea010 | — | READ | No | Yes |
| `0x51daea` | FUN_0051d776 | — | READ | No | Yes |
| `0x51db79` | FUN_0051d776 | — | READ | No | Yes |
| `0x51e351` | FUN_0051d776 | — | READ | No | Yes |
| `0x51c452` | FUN_0051c256 | — | READ | No | Yes |
| `0x51eb3f` | FUN_0051e566 | — | READ | No | Yes |
| `0x51fa84` | FUN_0051e566 | — | READ | No | Yes |
| `0x51ff7c` | FUN_0051e566 | — | READ | No | Yes |
| `0x510cdf` | FUN_005105c0 | — | READ | No | Yes |
| `0x510cee` | FUN_005105c0 | — | READ | No | Yes |
| `0x60b333` | FUN_0060a9c0 | — | READ | No | Yes |
| `0x60b344` | FUN_0060a9c0 | — | READ | No | Yes |
| `0x521891` | FUN_00521500 | — | READ | No | Yes |
| `0x52237f` | FUN_00521500 | — | READ | No | Yes |
| `0x522390` | FUN_00521500 | — | READ | No | Yes |
| `0x5f3413` | FUN_005f32d0 | — | READ | No | Yes |
| `0x50a99a` | FUN_0050a970 | — | READ | No | Yes |
| `0x50a9a9` | FUN_0050a970 | — | READ | No | Yes |
| `0x518acb` | FUN_00518500 | — | READ | No | Yes |
| `0x71b7b7` | FUN_0071b626 | — | READ | No | Yes |
| `0x50aaad` | FUN_0050a9f0 | — | READ | No | Yes |
| `0x50aabc` | FUN_0050a9f0 | — | READ | No | Yes |
| `0x559cbe` | FUN_00559af0 | — | READ | No | Yes |
| `0x559cab` | FUN_00559af0 | — | READ | No | Yes |
| `0x559d37` | FUN_00559af0 | — | READ | No | Yes |
| `0x559d9e` | FUN_00559af0 | — | READ | No | Yes |
| `0x4f6a30` | FUN_004f6427 | — | READ | No | Yes |
| `0x4f6c7a` | FUN_004f6427 | — | READ | No | Yes |
| `0x73b40b` | FUN_0073b380 | — | READ | No | Yes |
| `0x49ef93` | FUN_0049ee10 | — | READ | No | Yes |
| `0x49efc2` | FUN_0049ee10 | — | READ | No | Yes |
| `0x49f011` | FUN_0049ee10 | — | READ | No | Yes |
| `0x726ca3` | FUN_00726af0 | — | READ | No | Yes |
| `0x726ccd` | FUN_00726af0 | — | READ | No | Yes |
| `0x723b0f` | FUN_00723750 | — | READ | No | Yes |
| `0x6fc900` | FUN_006fc7a0 | — | READ | No | Yes |
| `0x70bcb9` | FUN_0070ba05 | — | READ | No | Yes |
| `0x652017` | FUN_0065188d | — | READ | No | Yes |
| `0x652490` | FUN_0065188d | — | READ | No | Yes |
| `0x43a38e` | FUN_0043a0b6 | — | READ | No | Yes |
| `0x59728b` | FUN_00597240 | — | READ | No | Yes |
| `0x59736d` | FUN_00597240 | — | READ | No | Yes |
| `0x597377` | FUN_00597240 | — | READ | No | Yes |
| `0x603fb8` | FUN_00603e70 | — | READ | No | Yes |
| `0x604058` | FUN_00603e70 | — | READ | No | Yes |
| `0x4b1e92` | FUN_004b1e20 | — | READ | No | Yes |
| `0x5f3264` | FUN_005f2f70 | — | READ | No | Yes |
| `0x44ef1c` | FUN_0044eca0 | — | READ | No | Yes |
| `0x60fd23` | FUN_0060fbd0 | — | READ | No | Yes |
| `0x60fd4f` | FUN_0060fbd0 | — | READ | No | Yes |
| `0x60fd7b` | FUN_0060fbd0 | — | READ | No | Yes |
| `0x60fda7` | FUN_0060fbd0 | — | READ | No | Yes |
| `0x45abd0` | FUN_0045ab10 | — | READ | No | Yes |
| `0x6c4303` | FUN_006c4197 | — | READ | No | Yes |
| `0x461c77` | FUN_004619c7 | — | READ | No | Yes |
| `0x4627c7` | FUN_004619c7 | — | READ | No | Yes |
| `0x4869dd` | FUN_004869c4 | — | READ | No | Yes |
| `0x486a36` | FUN_004869c4 | — | READ | No | Yes |
| `0x486a85` | FUN_004869c4 | — | READ | No | Yes |
| `0x4fe6a0` | FUN_004fe420 | — | READ | No | Yes |
| `0x4feb86` | FUN_004fe940 | — | READ | No | Yes |
| `0x4ff046` | FUN_004fee20 | — | READ | No | Yes |
| `0x53b7e9` | FUN_0053af00 | — | READ | No | Yes |
| `0x53b8a5` | FUN_0053af00 | — | READ | No | Yes |
| `0x53a96a` | FUN_0053a570 | — | READ | No | Yes |
| `0x53abb3` | FUN_0053a570 | — | READ | No | Yes |
| `0x53ac09` | FUN_0053a570 | — | READ | No | Yes |
| `0x53ac25` | FUN_0053a570 | — | READ | No | Yes |
| `0x586f6b` | FUN_00586d60 | — | READ | No | Yes |
| `0x5daf7c` | FUN_005dad00 | — | READ | No | Yes |
| `0x5e5be0` | FUN_005e57f0 | — | READ | No | Yes |
| `0x5e3f85` | FUN_005e3e90 | — | READ | No | Yes |
| `0x5e3f95` | FUN_005e3e90 | — | READ | No | Yes |
| `0x60c770` | FUN_0060c5f0 | — | READ | No | Yes |
| `0x615221` | FUN_00614720 | — | READ | No | Yes |
| `0x6153e1` | FUN_00614720 | — | READ | No | Yes |
| `0x615404` | FUN_00614720 | — | READ | No | Yes |
| `0x44ebc8` | FUN_0044e790 | — | READ | No | Yes |
| `0x6114df` | FUN_006114c0 | — | READ | No | Yes |
| `0x6114fb` | FUN_006114c0 | — | READ | No | Yes |
| `0x616cf9` | FUN_00616cd0 | — | READ | No | Yes |
| `0x458cb9` | FUN_00458a80 | — | READ | No | Yes |
| `0x6b4222` | FUN_006b4200 | — | READ | No | Yes |
| `0x6b4234` | FUN_006b4200 | — | READ | No | Yes |
| `0x6b424b` | FUN_006b4200 | — | READ | No | Yes |
| `0x6b4265` | FUN_006b4200 | — | READ | No | Yes |
| `0x6ae3d9` | FUN_006ae0d0 | — | READ | No | Yes |
| `0x6ae6be` | FUN_006ae0d0 | — | READ | No | Yes |
| `0x65fa62` | FUN_0065f930 | — | READ | No | Yes |
| `0x689b02` | FUN_006899f0 | — | READ | No | Yes |
| `0x699044` | FUN_00698f30 | — | READ | No | Yes |
| `0x6a4f39` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a4f50` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a51c7` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a5202` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a5242` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a524e` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a5283` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a528f` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a59b2` | FUN_006a4ec9 | — | READ | No | Yes |
| `0x6a761f` | FUN_006a7090 | — | READ | No | Yes |
| `0x49f8cb` | FUN_0049f750 | — | READ | No | Yes |
| `0x6b4602` | FUN_006b45e0 | — | READ | No | Yes |
| `0x6b4614` | FUN_006b45e0 | — | READ | No | Yes |
| `0x6b462b` | FUN_006b45e0 | — | READ | No | Yes |
| `0x6b4645` | FUN_006b45e0 | — | READ | No | Yes |
| `0x6ba6d1` | FUN_006b9250 | — | READ | No | Yes |
| `0x4a00d0` | FUN_0049ff20 | — | READ | No | Yes |
| `0x4a0320` | FUN_004a0170 | — | READ | No | Yes |
| `0x4a0570` | FUN_004a03c0 | — | READ | No | Yes |
| `0x4a07c0` | FUN_004a0610 | — | READ | No | Yes |
| `0x4a07ea` | FUN_004a0610 | — | READ | No | Yes |
| `0x4a0b70` | FUN_004a09c0 | — | READ | No | Yes |
| `0x4a0b9a` | FUN_004a09c0 | — | READ | No | Yes |
| `0x6e158a` | FUN_006e1440 | — | READ | No | Yes |
| `0x6e16d5` | FUN_006e1600 | — | READ | No | Yes |
| `0x76674f` | FUN_00766732 | — | READ | No | Yes |
| `0x768208` | FUN_007681ff | — | READ | No | Yes |
| `0x768a99` | FUN_00768a74 | — | READ | No | Yes |
| `0x768b2f` | FUN_00768b11 | — | READ | No | Yes |
| `0x768bb5` | FUN_00768bb2 | — | READ | No | Yes |
| `0x768bd7` | FUN_00768bb2 | — | READ | No | Yes |
| `0x768c27` | FUN_00768c24 | — | READ | No | Yes |
| `0x768c49` | FUN_00768c24 | — | READ | No | Yes |
| `0x768cb8` | FUN_00768c98 | — | READ | No | Yes |
| `0x768d5a` | FUN_00768d3a | — | READ | No | Yes |
| `0x6aa865` | FUN_006aa296 | — | READ | No | Yes |
| `0x65ef47` | FUN_0065ef30 | — | READ | No | Yes |
| `0x41cfde` | FUN_0041cfb0 | — | READ | No | Yes |
| `0x41d003` | FUN_0041cfb0 | — | READ | No | Yes |
| `0x41d171` | FUN_0041d0e0 | — | READ | No | Yes |
| `0x41d196` | FUN_0041d0e0 | — | READ | No | Yes |
| `0x41d2b3` | FUN_0041d210 | — | READ | No | Yes |
| `0x41d2d8` | FUN_0041d210 | — | READ | No | Yes |
| `0x485e99` | FUN_00485e00 | — | READ | No | Yes |
| `0x48688d` | FUN_00486840 | — | READ | No | Yes |
| `0x4868e6` | FUN_00486840 | — | READ | No | Yes |
| `0x486935` | FUN_00486840 | — | READ | No | Yes |
| `0x722d52` | FUN_00722c40 | — | READ | No | Yes |
| `0x587321` | FUN_00587143 | — | READ | No | Yes |
| `0x587b1a` | FUN_00587143 | — | READ | No | Yes |
| `0x146f03f` | _ValidateExecute | — | COMPUTED_CALL | Yes | Yes |
| `0x4d1a20` | FUN_004d1680 | — | READ | No | Yes |
| `0x4455a2` | FUN_004453d0 | — | READ | No | Yes |
| `0x4455dc` | FUN_004453d0 | — | READ | No | Yes |
| `0x4455f4` | FUN_004453d0 | — | READ | No | Yes |
| `0x445a6a` | FUN_004453d0 | — | READ | No | Yes |
| `0x445a9a` | FUN_004453d0 | — | READ | No | Yes |
| `0x4dcfc2` | — | — | READ | No | Yes |
| `0x5471fd` | FUN_00546ff6 | — | READ | No | Yes |
| `0x5477d8` | FUN_00546ff6 | — | READ | No | Yes |
| `0x60c962` | FUN_0060c840 | — | READ | No | Yes |
| `0x65aab4` | — | — | READ | No | Yes |
| `0x66246c` | — | — | READ | No | Yes |
| `0x65f1e8` | FUN_0065ef80 | — | READ | No | Yes |
| `0x65f2f7` | FUN_0065ef80 | — | READ | No | Yes |
| `0x667a4e` | FUN_00667a10 | — | READ | No | Yes |
| `0x66da5c` | — | — | READ | No | Yes |
| `0x60c568` | FUN_0060c520 | — | READ | No | Yes |
| `0x6853d0` | — | — | READ | No | Yes |
| `0x6898e6` | FUN_00689640 | — | READ | No | Yes |
| `0x68d67e` | — | — | READ | No | Yes |
| `0x690509` | — | — | READ | No | Yes |
| `0x690651` | — | — | READ | No | Yes |
| `0x695276` | — | — | READ | No | Yes |
| `0x6c4bcb` | — | — | READ | No | Yes |
| `0x6c4c29` | — | — | READ | No | Yes |
| `0x6c4c36` | — | — | READ | No | Yes |
| `0x6c4cd0` | — | — | READ | No | Yes |
| `0x6c4d34` | — | — | READ | No | Yes |
| `0x6c4d41` | — | — | READ | No | Yes |
| `0x6d1055` | — | — | READ | No | Yes |
| `0x6f97aa` | — | — | READ | No | Yes |
| `0x6f97bc` | — | — | READ | No | Yes |
| `0x6f97dd` | — | — | READ | No | Yes |
| `0x6f97ef` | — | — | READ | No | Yes |
| `0x6f9810` | — | — | READ | No | Yes |
| `0x6f9822` | — | — | READ | No | Yes |
| `0x76642e` | — | — | READ | No | Yes |
| `0x766eed` | — | — | READ | No | Yes |
| `0x76aa47` | FUN_0076a93e | — | READ | No | Yes |
| `0x76aa58` | FUN_0076a93e | — | READ | No | Yes |
| `0x42ef6a` | FUN_0042ec90 | — | READ | No | Yes |
| `0x42f09a` | FUN_0042ec90 | — | READ | No | Yes |
| `0x504c17` | — | — | READ | No | Yes |
| `0x712216` | FUN_00711ef0 | — | READ | No | Yes |
| `0x42ddb4` | FUN_0042dab0 | — | READ | No | Yes |
| `0x42ddfa` | FUN_0042dab0 | — | READ | No | Yes |
| `0x436c1f` | FUN_00436a90 | — | READ | No | Yes |
| `0x4325ed` | FUN_004325c0 | — | READ | No | Yes |
| `0x4325fc` | FUN_004325c0 | — | READ | No | Yes |
| `0x4355b0` | FUN_00434900 | — | READ | No | Yes |
