# Function: `FUN_006a40f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a40f0` |
| **Signature** | `undefined FUN_006a40f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6a40f0\n0x6a40fa"]
    BB1["Block 1\n0x6a43ee\n0x6a43f2"]
    BB2["Block 2\n0x6a4100\n0x6a4108"]
    BB3["Block 3\n0x6a43ee\n0x6a43f2"]
    BB4["Block 4\n0x6a410e\n0x6a4115"]
    BB5["Block 5\n0x6a43ee\n0x6a43f2"]
    BB6["Block 6\n0x6a411b\n0x6a412d"]
    BB7["Block 7\n0x6a43ee\n0x6a43f2"]
    BB8["Block 8\n0x6a4133\n0x6a4152"]
    BB9["Block 9\n0x6a4158\n0x6a4162"]
    BB10["Block 10\n0x6a4164\n0x6a4164"]
    BB11["Block 11\n0x6a416a\n0x6a4187"]
    BB12["Block 12\n0x6a420d\n0x6a421a"]
    BB13["Block 13\n0x6a4220\n0x6a425c"]
    BB14["Block 14\n0x6a4262\n0x6a4297"]
    BB15["Block 15\n0x6a418d\n0x6a41c9"]
    BB16["Block 16\n0x6a41d2\n0x6a4208"]
    BB17["Block 17\n0x6a41cb\n0x6a41cd"]
    BB18["Block 18\n0x6a4299\n0x6a4299"]
    BB19["Block 19\n0x6a42a0\n0x6a42ae"]
    BB20["Block 20\n0x6a42b4\n0x6a42bc"]
    BB21["Block 21\n0x6a42c2\n0x6a4306"]
    BB22["Block 22\n0x6a430c\n0x6a433d"]
    BB23["Block 23\n0x6a4345\n0x6a434e"]
    BB24["Block 24\n0x6a4350\n0x6a4364"]
    BB25["Block 25\n0x6a4366\n0x6a436c"]
    BB26["Block 26\n0x6a436e\n0x6a43a5"]
    BB27["Block 27\n0x6a43a7\n0x6a43bf"]
    BB28["Block 28\n0x6a43d5\n0x6a43f2"]
    BB29["Block 29\n0x6a43c1\n0x6a43c7"]
    BB30["Block 30\n0x6a43cd\n0x6a43d4"]
    BB31["Block 31\n0x6a43ee\n0x6a43f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB31
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB31
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB23
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a40f0 | 0x6a40fa | 0 | 2 |
| 1 | 0x6a43ee | 0x6a43f2 | 1 | 0 |
| 2 | 0x6a4100 | 0x6a4108 | 1 | 2 |
| 3 | 0x6a43ee | 0x6a43f2 | 1 | 0 |
| 4 | 0x6a410e | 0x6a4115 | 1 | 2 |
| 5 | 0x6a43ee | 0x6a43f2 | 1 | 0 |
| 6 | 0x6a411b | 0x6a412d | 1 | 2 |
| 7 | 0x6a43ee | 0x6a43f2 | 1 | 0 |
| 8 | 0x6a4133 | 0x6a4152 | 1 | 2 |
| 9 | 0x6a4158 | 0x6a4162 | 1 | 2 |
| 10 | 0x6a4164 | 0x6a4164 | 1 | 1 |
| 11 | 0x6a416a | 0x6a4187 | 2 | 2 |
| 12 | 0x6a420d | 0x6a421a | 1 | 2 |
| 13 | 0x6a4220 | 0x6a425c | 1 | 2 |
| 14 | 0x6a4262 | 0x6a4297 | 1 | 1 |
| 15 | 0x6a418d | 0x6a41c9 | 1 | 2 |
| 16 | 0x6a41d2 | 0x6a4208 | 1 | 1 |
| 17 | 0x6a41cb | 0x6a41cd | 1 | 1 |
| 18 | 0x6a4299 | 0x6a4299 | 4 | 1 |
| 19 | 0x6a42a0 | 0x6a42ae | 3 | 2 |
| 20 | 0x6a42b4 | 0x6a42bc | 1 | 2 |
| 21 | 0x6a42c2 | 0x6a4306 | 1 | 2 |
| 22 | 0x6a430c | 0x6a433d | 1 | 2 |
| 23 | 0x6a4345 | 0x6a434e | 2 | 2 |
| 24 | 0x6a4350 | 0x6a4364 | 1 | 2 |
| 25 | 0x6a4366 | 0x6a436c | 1 | 2 |
| 26 | 0x6a436e | 0x6a43a5 | 1 | 2 |
| 27 | 0x6a43a7 | 0x6a43bf | 1 | 2 |
| 28 | 0x6a43d5 | 0x6a43f2 | 1 | 0 |
| 29 | 0x6a43c1 | 0x6a43c7 | 5 | 2 |
| 30 | 0x6a43cd | 0x6a43d4 | 1 | 0 |
| 31 | 0x6a43ee | 0x6a43f2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_50` | local | 9 |
| `fStack_5c` | local | 8 |
| `fStack_60` | local | 8 |
| `fStack_64` | local | 8 |
| `fStack_68` | local | 7 |
| `fStack_6c` | local | 8 |
| `fVar7` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `sVar3` | local | 13 |
| `uStack_54` | local | 8 |
| `uStack_58` | local | 8 |
| `uVar4` | local | 5 |
| `uVar6` | local | 4 |
| `unaff_BP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002a6, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x406d10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100002cc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a40f0["FUN_006a40f0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a40f0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a40f0 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a40f0 -->|"call"| FUN_00609560_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a40f0 -->|"call"| FUN_00821b40_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a40f0 -->|"call"| FUN_00821b40_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a40f0 -->|"call"| FUN_00821b40_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a40f0 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a40f0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_006a40f0 --->|"indirect"| None_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_006a40f0 -->|"call"| FUN_00564a20_callee
    None_callee[""]
    FUN_006a40f0 --->|"indirect"| None_callee
    FUN_00406d10_callee["FUN_00406d10"]
    FUN_006a40f0 -->|"call"| FUN_00406d10_callee
    None_callee[""]
    FUN_006a40f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a410e` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a4124` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a4135` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a416c` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a419c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a41b6` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a41dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a41f7` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a422f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a4249` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a426e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a4288` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a42fe` | Yes | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x6a432e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a435c` | Yes | No |  |
| `FUN_00406d10` | `—` | `0x406d10` | `0x6a43ac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a43dc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2008` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
