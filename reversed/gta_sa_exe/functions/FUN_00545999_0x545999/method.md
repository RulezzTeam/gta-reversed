# Function: `FUN_00545999`

| Property | Value |
| -------- | ----- |
| **Address** | `0x545999` |
| **Signature** | `undefined FUN_00545999(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x545999\n0x54599b"]
    BB1["Block 1\n0x5459a1\n0x5459a4"]
    BB2["Block 2\n0x545bb9\n0x545bbb"]
    BB3["Block 3\n0x545bc1\n0x545bca"]
    BB4["Block 4\n0x545bd0\n0x545dd5"]
    BB5["Block 5\n0x545ddb\n0x545e10"]
    BB6["Block 6\n0x545e12\n0x545e16"]
    BB7["Block 7\n0x545e1a\n0x545e26"]
    BB8["Block 8\n0x545e28\n0x545e2a"]
    BB9["Block 9\n0x545e31\n0x545e99"]
    BB10["Block 10\n0x545e9f\n0x545edd"]
    BB11["Block 11\n0x54664b\n0x546654"]
    BB12["Block 12\n0x545ee0\n0x545ee3"]
    BB13["Block 13\n0x546217\n0x5462fa"]
    BB14["Block 14\n0x5462fc\n0x546309"]
    BB15["Block 15\n0x546310\n0x54653c"]
    BB16["Block 16\n0x546542\n0x54656a"]
    BB17["Block 17\n0x54656c\n0x546570"]
    BB18["Block 18\n0x546574\n0x546580"]
    BB19["Block 19\n0x546582\n0x546584"]
    BB20["Block 20\n0x54658b\n0x5465d6"]
    BB21["Block 21\n0x5465d8\n0x546608"]
    BB22["Block 22\n0x54660d\n0x546610"]
    BB23["Block 23\n0x546612\n0x546646"]
    BB24["Block 24\n0x54664b\n0x546654"]
    BB25["Block 25\n0x545ee9\n0x545ef0"]
    BB26["Block 26\n0x545ef6\n0x546107"]
    BB27["Block 27\n0x54610d\n0x54614a"]
    BB28["Block 28\n0x54614c\n0x546150"]
    BB29["Block 29\n0x546154\n0x546160"]
    BB30["Block 30\n0x546162\n0x546164"]
    BB31["Block 31\n0x54616b\n0x5461b4"]
    BB32["Block 32\n0x5461b6\n0x5461e6"]
    BB33["Block 33\n0x5461eb\n0x546214"]
    BB34["Block 34\n0x5459aa\n0x545ada"]
    BB35["Block 35\n0x545ae0\n0x545b16"]
    BB36["Block 36\n0x545b18\n0x545b1a"]
    BB37["Block 37\n0x545b1e\n0x545b27"]
    BB38["Block 38\n0x545b29\n0x545b2b"]
    BB39["Block 39\n0x545b2f\n0x545bb6"]
    BB40["Block 40\n0x54665b\n0x546664"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB40
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x545999 | 0x54599b | 0 | 2 |
| 1 | 0x5459a1 | 0x5459a4 | 1 | 2 |
| 2 | 0x545bb9 | 0x545bbb | 2 | 2 |
| 3 | 0x545bc1 | 0x545bca | 1 | 2 |
| 4 | 0x545bd0 | 0x545dd5 | 1 | 2 |
| 5 | 0x545ddb | 0x545e10 | 1 | 2 |
| 6 | 0x545e12 | 0x545e16 | 1 | 1 |
| 7 | 0x545e1a | 0x545e26 | 2 | 2 |
| 8 | 0x545e28 | 0x545e2a | 1 | 1 |
| 9 | 0x545e31 | 0x545e99 | 2 | 2 |
| 10 | 0x545e9f | 0x545edd | 1 | 0 |
| 11 | 0x54664b | 0x546654 | 1 | 0 |
| 12 | 0x545ee0 | 0x545ee3 | 1 | 2 |
| 13 | 0x546217 | 0x5462fa | 1 | 2 |
| 14 | 0x5462fc | 0x546309 | 1 | 1 |
| 15 | 0x546310 | 0x54653c | 2 | 2 |
| 16 | 0x546542 | 0x54656a | 1 | 2 |
| 17 | 0x54656c | 0x546570 | 1 | 1 |
| 18 | 0x546574 | 0x546580 | 2 | 2 |
| 19 | 0x546582 | 0x546584 | 1 | 1 |
| 20 | 0x54658b | 0x5465d6 | 2 | 2 |
| 21 | 0x5465d8 | 0x546608 | 1 | 1 |
| 22 | 0x54660d | 0x546610 | 2 | 2 |
| 23 | 0x546612 | 0x546646 | 1 | 1 |
| 24 | 0x54664b | 0x546654 | 2 | 0 |
| 25 | 0x545ee9 | 0x545ef0 | 1 | 2 |
| 26 | 0x545ef6 | 0x546107 | 1 | 2 |
| 27 | 0x54610d | 0x54614a | 1 | 2 |
| 28 | 0x54614c | 0x546150 | 1 | 1 |
| 29 | 0x546154 | 0x546160 | 2 | 2 |
| 30 | 0x546162 | 0x546164 | 1 | 1 |
| 31 | 0x54616b | 0x5461b4 | 2 | 2 |
| 32 | 0x5461b6 | 0x5461e6 | 1 | 1 |
| 33 | 0x5461eb | 0x546214 | 2 | 0 |
| 34 | 0x5459aa | 0x545ada | 1 | 2 |
| 35 | 0x545ae0 | 0x545b16 | 1 | 2 |
| 36 | 0x545b18 | 0x545b1a | 1 | 1 |
| 37 | 0x545b1e | 0x545b27 | 2 | 2 |
| 38 | 0x545b29 | 0x545b2b | 1 | 1 |
| 39 | 0x545b2f | 0x545bb6 | 2 | 0 |
| 40 | 0x54665b | 0x546664 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000010` | local | 12 |
| `fVar2` | local | 7 |
| `fVar3` | local | 9 |
| `fVar4` | local | 7 |
| `fVar5` | local | 8 |
| `fVar6` | local | 5 |
| `fVar7` | local | 3 |
| `fVar8` | local | 1 |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_0000002c` | local | 26 |
| `in_stack_00000030` | local | 27 |
| `in_stack_00000034` | local | 27 |
| `in_stack_00000038` | local | 29 |
| `in_stack_0000003c` | local | 29 |
| `in_stack_00000040` | local | 31 |
| `in_stack_00000044` | local | 28 |
| `in_stack_00000048` | local | 27 |
| `in_stack_0000004c` | local | 50 |
| `in_stack_00000050` | local | 30 |
| `in_stack_00000054` | local | 30 |
| `in_stack_00000058` | local | 27 |
| `in_stack_0000005c` | local | 25 |
| `in_stack_00000060` | local | 25 |
| `in_stack_00000064` | local | 24 |
| `in_stack_00000068` | local | 26 |
| `in_stack_0000006c` | local | 25 |
| `in_stack_00000070` | local | 25 |
| `in_stack_00000074` | local | 23 |
| `in_stack_00000078` | local | 23 |
| `in_stack_0000007c` | local | 26 |
| `in_stack_00000088` | local | 24 |
| `in_stack_00000094` | local | 27 |
| `in_stack_00000098` | local | 23 |
| `pfVar9` | local | 5 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5430a0, 8) |
| call_arg | callee: (ram, 0x5430a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x5430a0, 8) |
| call_arg | callee: (ram, 0x543220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x543220, 8) |
| call_arg | callee: (ram, 0x5430a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x543220, 8) |
| call_arg | callee: (ram, 0x543220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00545999["FUN_00545999"]
    FUN_00402245_caller["FUN_00402245"]
    FUN_00402245_caller --> FUN_00545999
    FUN_005430a0_callee["FUN_005430a0"]
    FUN_00545999 -->|"call"| FUN_005430a0_callee
    FUN_005430a0_callee["FUN_005430a0"]
    FUN_00545999 -->|"call"| FUN_005430a0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00545999 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00545999 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00545999 -->|"call"| FUN_0059c730_callee
    FUN_005430a0_callee["FUN_005430a0"]
    FUN_00545999 -->|"call"| FUN_005430a0_callee
    FUN_00543220_callee["FUN_00543220"]
    FUN_00545999 -->|"call"| FUN_00543220_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00545999 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00545999 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00545999 -->|"call"| FUN_0059c730_callee
    FUN_00543220_callee["FUN_00543220"]
    FUN_00545999 -->|"call"| FUN_00543220_callee
    FUN_005430a0_callee["FUN_005430a0"]
    FUN_00545999 -->|"call"| FUN_005430a0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00545999 -->|"call"| FUN_00542ce0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00545999 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00545999 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00545999 -->|"call"| FUN_0059c730_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00545999 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402245` | `—` | `0x402245` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005430a0` | `—` | `0x5430a0` | `0x545b88` | No | No |  |
| `FUN_005430a0` | `—` | `0x5430a0` | `0x545ba8` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x545c1a` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x545d31` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x545d6c` | No | No |  |
| `FUN_005430a0` | `—` | `0x5430a0` | `0x545e90` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x545ecf` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x545f40` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x54604d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54608e` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x5461e6` | No | No |  |
| `FUN_005430a0` | `—` | `0x5430a0` | `0x546206` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x546283` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x5462a8` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5463ee` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54642f` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x546483` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5464d3` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x546608` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x546646` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40224c` | FUN_00402245 | — | UNCONDITIONAL_CALL | Yes | Yes |
