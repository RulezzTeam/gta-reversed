# Function: `thunk_FUN_01569d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4652d0` |
| **Signature** | `undefined thunk_FUN_01569d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569d40` @ `0x1569d40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4652d0\n0x1569d5a"]
    BB1["Block 1\n0x1569d5c\n0x1569d61"]
    BB2["Block 2\n0x1569d67\n0x1569d6b"]
    BB3["Block 3\n0x1569e43\n0x1569e56"]
    BB4["Block 4\n0x1569e5c\n0x1569e68"]
    BB5["Block 5\n0x1569e6e\n0x1569e71"]
    BB6["Block 6\n0x1569e73\n0x1569e7b"]
    BB7["Block 7\n0x1569e82\n0x1569e82"]
    BB8["Block 8\n0x1569e7d\n0x1569e80"]
    BB9["Block 9\n0x1569e85\n0x1569e94"]
    BB10["Block 10\n0x1569e96\n0x1569e9e"]
    BB11["Block 11\n0x1569ea5\n0x1569ea5"]
    BB12["Block 12\n0x1569ea0\n0x1569ea3"]
    BB13["Block 13\n0x1569ea8\n0x1569eb7"]
    BB14["Block 14\n0x1569eb9\n0x1569eca"]
    BB15["Block 15\n0x1569ecc\n0x1569ece"]
    BB16["Block 16\n0x1569ed3\n0x1569edc"]
    BB17["Block 17\n0x1569ede\n0x1569ee1"]
    BB18["Block 18\n0x1569f07\n0x1569f0e"]
    BB19["Block 19\n0x1569ee3\n0x1569ee6"]
    BB20["Block 20\n0x1569ee8\n0x1569eea"]
    BB21["Block 21\n0x1569d71\n0x1569d72"]
    BB22["Block 22\n0x1569dfb\n0x1569e0e"]
    BB23["Block 23\n0x1569e14\n0x1569e1a"]
    BB24["Block 24\n0x1569d78\n0x1569d79"]
    BB25["Block 25\n0x1569d7f\n0x1569d92"]
    BB26["Block 26\n0x1569d98\n0x1569d98"]
    BB27["Block 27\n0x1569d9e\n0x1569da2"]
    BB28["Block 28\n0x1569da8\n0x1569dab"]
    BB29["Block 29\n0x1569db1\n0x1569db9"]
    BB30["Block 30\n0x1569e1c\n0x1569e1c"]
    BB31["Block 31\n0x1569dbb\n0x1569dbe"]
    BB32["Block 32\n0x1569e1f\n0x1569e2e"]
    BB33["Block 33\n0x1569e34\n0x1569e3c"]
    BB34["Block 34\n0x1569dc0\n0x1569dc0"]
    BB35["Block 35\n0x1569e3e\n0x1569e41"]
    BB36["Block 36\n0x1569dc3\n0x1569dd2"]
    BB37["Block 37\n0x1569dd8\n0x1569de9"]
    BB38["Block 38\n0x1569def\n0x1569df6"]
    BB39["Block 39\n0x1569eef\n0x1569efb"]
    BB40["Block 40\n0x1569f01\n0x1569f06"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB39
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB39
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB39
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB39
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB1
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4652d0 | 0x1569d5a | 0 | 1 |
| 1 | 0x1569d5c | 0x1569d61 | 2 | 2 |
| 2 | 0x1569d67 | 0x1569d6b | 1 | 2 |
| 3 | 0x1569e43 | 0x1569e56 | 1 | 2 |
| 4 | 0x1569e5c | 0x1569e68 | 1 | 2 |
| 5 | 0x1569e6e | 0x1569e71 | 1 | 2 |
| 6 | 0x1569e73 | 0x1569e7b | 1 | 2 |
| 7 | 0x1569e82 | 0x1569e82 | 1 | 1 |
| 8 | 0x1569e7d | 0x1569e80 | 1 | 1 |
| 9 | 0x1569e85 | 0x1569e94 | 2 | 2 |
| 10 | 0x1569e96 | 0x1569e9e | 1 | 2 |
| 11 | 0x1569ea5 | 0x1569ea5 | 1 | 1 |
| 12 | 0x1569ea0 | 0x1569ea3 | 1 | 1 |
| 13 | 0x1569ea8 | 0x1569eb7 | 2 | 2 |
| 14 | 0x1569eb9 | 0x1569eca | 1 | 2 |
| 15 | 0x1569ecc | 0x1569ece | 1 | 1 |
| 16 | 0x1569ed3 | 0x1569edc | 2 | 2 |
| 17 | 0x1569ede | 0x1569ee1 | 1 | 2 |
| 18 | 0x1569f07 | 0x1569f0e | 1 | 1 |
| 19 | 0x1569ee3 | 0x1569ee6 | 1 | 2 |
| 20 | 0x1569ee8 | 0x1569eea | 2 | 1 |
| 21 | 0x1569d71 | 0x1569d72 | 1 | 2 |
| 22 | 0x1569dfb | 0x1569e0e | 1 | 2 |
| 23 | 0x1569e14 | 0x1569e1a | 1 | 1 |
| 24 | 0x1569d78 | 0x1569d79 | 1 | 2 |
| 25 | 0x1569d7f | 0x1569d92 | 1 | 2 |
| 26 | 0x1569d98 | 0x1569d98 | 1 | 1 |
| 27 | 0x1569d9e | 0x1569da2 | 2 | 2 |
| 28 | 0x1569da8 | 0x1569dab | 1 | 2 |
| 29 | 0x1569db1 | 0x1569db9 | 1 | 2 |
| 30 | 0x1569e1c | 0x1569e1c | 1 | 1 |
| 31 | 0x1569dbb | 0x1569dbe | 1 | 1 |
| 32 | 0x1569e1f | 0x1569e2e | 2 | 2 |
| 33 | 0x1569e34 | 0x1569e3c | 1 | 2 |
| 34 | 0x1569dc0 | 0x1569dc0 | 1 | 1 |
| 35 | 0x1569e3e | 0x1569e41 | 1 | 1 |
| 36 | 0x1569dc3 | 0x1569dd2 | 2 | 2 |
| 37 | 0x1569dd8 | 0x1569de9 | 1 | 2 |
| 38 | 0x1569def | 0x1569df6 | 1 | 1 |
| 39 | 0x1569eef | 0x1569efb | 18 | 2 |
| 40 | 0x1569f01 | 0x1569f06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 12 |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x410ce0, 8) |
| call_arg | callee: (ram, 0x410ce0, 8) |
| call_arg | callee: (ram, 0x405600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x6af420, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6beeb0, 8) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569d40["thunk_FUN_01569d40"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> thunk_FUN_01569d40
    FUN_00405600_callee["FUN_00405600"]
    thunk_FUN_01569d40 -->|"call"| FUN_00405600_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    thunk_FUN_01569d40 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542800_callee["FUN_00542800"]
    thunk_FUN_01569d40 -->|"call"| FUN_00542800_callee
    FUN_00410ce0_callee["FUN_00410ce0"]
    thunk_FUN_01569d40 -->|"call"| FUN_00410ce0_callee
    FUN_00410ce0_callee["FUN_00410ce0"]
    thunk_FUN_01569d40 -->|"call"| FUN_00410ce0_callee
    FUN_00405600_callee["FUN_00405600"]
    thunk_FUN_01569d40 -->|"call"| FUN_00405600_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    thunk_FUN_01569d40 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542800_callee["FUN_00542800"]
    thunk_FUN_01569d40 -->|"call"| FUN_00542800_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    thunk_FUN_01569d40 -->|"call"| thunk_FUN_00401c57_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    thunk_FUN_01569d40 -->|"call"| FUN_006beeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405600` | `—` | `0x405600` | `0x1569dc8` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x1569de2` | No | Yes | FUN_015619f0 |
| `FUN_00542800` | `—` | `0x542800` | `0x1569df1` | No | No |  |
| `FUN_00410ce0` | `—` | `0x410ce0` | `0x1569e24` | No | No |  |
| `FUN_00410ce0` | `—` | `0x410ce0` | `0x1569e8a` | No | No |  |
| `FUN_00405600` | `—` | `0x405600` | `0x1569ead` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x1569ec3` | No | Yes | FUN_015619f0 |
| `FUN_00542800` | `—` | `0x542800` | `0x1569ece` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x1569eea` | No | Yes | FUN_00401c57 |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x1569f09` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 123 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a058` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569d40` | FUN_01569d40 | thunk_FUN_01569d40 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
