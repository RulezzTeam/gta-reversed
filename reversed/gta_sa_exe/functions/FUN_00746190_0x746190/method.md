# Function: `FUN_00746190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746190` |
| **Signature** | `undefined FUN_00746190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x746190\n0x74619e"]
    BB1["Block 1\n0x7461a0\n0x7461b6"]
    BB2["Block 2\n0x7463d4\n0x7463dd"]
    BB3["Block 3\n0x7461bc\n0x7461bf"]
    BB4["Block 4\n0x7461c1\n0x7461c6"]
    BB5["Block 5\n0x7461cb\n0x7461cf"]
    BB6["Block 6\n0x7461d1\n0x7461d1"]
    BB7["Block 7\n0x7461d6\n0x7461eb"]
    BB8["Block 8\n0x7461ed\n0x74620f"]
    BB9["Block 9\n0x746219\n0x746225"]
    BB10["Block 10\n0x746273\n0x74628d"]
    BB11["Block 11\n0x7463d4\n0x7463dd"]
    BB12["Block 12\n0x746293\n0x74629a"]
    BB13["Block 13\n0x74629c\n0x7462ab"]
    BB14["Block 14\n0x7462b1\n0x7462b3"]
    BB15["Block 15\n0x746371\n0x74637e"]
    BB16["Block 16\n0x746380\n0x746395"]
    BB17["Block 17\n0x74639b\n0x74639f"]
    BB18["Block 18\n0x7463a1\n0x7463a5"]
    BB19["Block 19\n0x7463a7\n0x7463ab"]
    BB20["Block 20\n0x7463ad\n0x7463b2"]
    BB21["Block 21\n0x7463b8\n0x7463be"]
    BB22["Block 22\n0x7463c0\n0x7463dd"]
    BB23["Block 23\n0x7462b9\n0x7462bf"]
    BB24["Block 24\n0x746227\n0x746234"]
    BB25["Block 25\n0x746236\n0x746249"]
    BB26["Block 26\n0x7463d4\n0x7463dd"]
    BB27["Block 27\n0x74624f\n0x74625f"]
    BB28["Block 28\n0x7463d4\n0x7463dd"]
    BB29["Block 29\n0x7462d1\n0x7462f4"]
    BB30["Block 30\n0x7462fa\n0x7462ff"]
    BB31["Block 31\n0x746301\n0x74631b"]
    BB32["Block 32\n0x74631d\n0x746323"]
    BB33["Block 33\n0x746326\n0x74632b"]
    BB34["Block 34\n0x74632d\n0x746346"]
    BB35["Block 35\n0x746349\n0x746361"]
    BB36["Block 36\n0x7463d4\n0x7463dd"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB36
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB36
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"fallthrough"| BB15
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746190 | 0x74619e | 0 | 2 |
| 1 | 0x7461a0 | 0x7461b6 | 1 | 2 |
| 2 | 0x7463d4 | 0x7463dd | 1 | 0 |
| 3 | 0x7461bc | 0x7461bf | 1 | 2 |
| 4 | 0x7461c1 | 0x7461c6 | 1 | 1 |
| 5 | 0x7461cb | 0x7461cf | 2 | 2 |
| 6 | 0x7461d1 | 0x7461d1 | 1 | 1 |
| 7 | 0x7461d6 | 0x7461eb | 2 | 2 |
| 8 | 0x7461ed | 0x74620f | 2 | 1 |
| 9 | 0x746219 | 0x746225 | 2 | 2 |
| 10 | 0x746273 | 0x74628d | 1 | 2 |
| 11 | 0x7463d4 | 0x7463dd | 1 | 0 |
| 12 | 0x746293 | 0x74629a | 1 | 2 |
| 13 | 0x74629c | 0x7462ab | 1 | 2 |
| 14 | 0x7462b1 | 0x7462b3 | 1 | 2 |
| 15 | 0x746371 | 0x74637e | 3 | 2 |
| 16 | 0x746380 | 0x746395 | 1 | 2 |
| 17 | 0x74639b | 0x74639f | 1 | 2 |
| 18 | 0x7463a1 | 0x7463a5 | 1 | 2 |
| 19 | 0x7463a7 | 0x7463ab | 1 | 2 |
| 20 | 0x7463ad | 0x7463b2 | 1 | 2 |
| 21 | 0x7463b8 | 0x7463be | 4 | 1 |
| 22 | 0x7463c0 | 0x7463dd | 1 | 0 |
| 23 | 0x7462b9 | 0x7462bf | 1 | 1 |
| 24 | 0x746227 | 0x746234 | 1 | 2 |
| 25 | 0x746236 | 0x746249 | 1 | 2 |
| 26 | 0x7463d4 | 0x7463dd | 1 | 0 |
| 27 | 0x74624f | 0x74625f | 2 | 2 |
| 28 | 0x7463d4 | 0x7463dd | 1 | 0 |
| 29 | 0x7462d1 | 0x7462f4 | 5 | 2 |
| 30 | 0x7462fa | 0x7462ff | 1 | 2 |
| 31 | 0x746301 | 0x74631b | 1 | 2 |
| 32 | 0x74631d | 0x746323 | 1 | 1 |
| 33 | 0x746326 | 0x74632b | 2 | 2 |
| 34 | 0x74632d | 0x746346 | 1 | 1 |
| 35 | 0x746349 | 0x746361 | 3 | 0 |
| 36 | 0x7463d4 | 0x7463dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IVar2` | local | 1 |
| `bStack_c` | local | 21 |
| `hWndParent` | local | 4 |
| `iStack_10` | local | 18 |
| `iStack_14` | local | 21 |
| `iStack_18` | local | 21 |
| `iVar3` | local | 9 |
| `pHStack_1c` | local | 3 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2c00, 8) |
| call_arg | callee: (ram, 0x7f2c30, 8) |
| call_arg | callee: (ram, 0x7f2c60, 8) |
| call_arg | callee: (const, 0x48, 4) |
| call_arg | callee: (ram, 0x8582cc, 8) |
| call_arg | callee: (ram, 0x7f2c90, 8) |
| call_arg | callee: (ram, 0x7f2c90, 8) |
| call_arg | callee: (ram, 0x745af0, 8) |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| call_arg | callee: (ram, 0x7f2d50, 8) |
| call_arg | callee: (ram, 0x7460a0, 8) |
| call_arg | callee: (ram, 0x7f8580, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f84f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| call_arg | callee: (ram, 0x8582f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746190["FUN_00746190"]
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_00746190
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_00746190
    FUN_007f2c00_callee["FUN_007f2c00"]
    FUN_00746190 -->|"call"| FUN_007f2c00_callee
    FUN_007f2c30_callee["FUN_007f2c30"]
    FUN_00746190 -->|"call"| FUN_007f2c30_callee
    FUN_007f2c60_callee["FUN_007f2c60"]
    FUN_00746190 -->|"call"| FUN_007f2c60_callee
    None_callee[""]
    FUN_00746190 -->|"call"| None_callee
    None_callee[""]
    FUN_00746190 -->|"call"| None_callee
    FUN_007f2c90_callee["FUN_007f2c90"]
    FUN_00746190 -->|"call"| FUN_007f2c90_callee
    FUN_007f2c90_callee["FUN_007f2c90"]
    FUN_00746190 -->|"call"| FUN_007f2c90_callee
    thunk_FUN_00402012_callee["thunk_FUN_00402012"]
    FUN_00746190 -->|"call"| thunk_FUN_00402012_callee
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_00746190 -->|"call"| FUN_007f2cf0_callee
    FUN_007f2d50_callee["FUN_007f2d50"]
    FUN_00746190 -->|"call"| FUN_007f2d50_callee
    FUN_007460a0_callee["FUN_007460a0"]
    FUN_00746190 -->|"call"| FUN_007460a0_callee
    FUN_007f8580_callee["FUN_007f8580"]
    FUN_00746190 -->|"call"| FUN_007f8580_callee
    FUN_007f84f0_callee["FUN_007f84f0"]
    FUN_00746190 -->|"call"| FUN_007f84f0_callee
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00746190 -->|"call"| FUN_007f2cc0_callee
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_00746190 -->|"call"| FUN_007f2cf0_callee
    None_callee[""]
    FUN_00746190 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619b60` | `—` | `0x619b60` |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2c00` | `—` | `0x7f2c00` | `0x7461aa` | No | No |  |
| `FUN_007f2c30` | `—` | `0x7f2c30` | `0x7461d8` | No | No |  |
| `FUN_007f2c60` | `—` | `0x7f2c60` | `0x7461ed` | No | No |  |
| `(const, 0x48, 4)` | `—` | `(const, 0x48, 4)` | `0x746202` | No | No |  |
| `0x8582cc` | `—` | `0x8582cc` | `0x746241` | No | No |  |
| `FUN_007f2c90` | `—` | `0x7f2c90` | `0x746255` | No | No |  |
| `FUN_007f2c90` | `—` | `0x7f2c90` | `0x746283` | No | No |  |
| `thunk_FUN_00402012` | `—` | `0x745af0` | `0x74629c` | No | Yes | FUN_00402012 |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x7462d1` | No | No |  |
| `FUN_007f2d50` | `—` | `0x7f2d50` | `0x7462ea` | No | No |  |
| `FUN_007460a0` | `—` | `0x7460a0` | `0x746310` | No | No |  |
| `FUN_007f8580` | `—` | `0x7f8580` | `0x74631e` | No | No |  |
| `FUN_007f84f0` | `—` | `0x7f84f0` | `0x746350` | No | No |  |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x746371` | No | No |  |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x746386` | No | No |  |
| `0x8582f4` | `—` | `0x8582f4` | `0x7463ce` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 4 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619ba6` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d10` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc920fc` | — | FUN_00746190 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
