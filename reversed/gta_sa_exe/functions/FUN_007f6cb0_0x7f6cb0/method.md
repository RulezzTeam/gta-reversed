# Function: `FUN_007f6cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6cb0` |
| **Signature** | `undefined FUN_007f6cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6cb0\n0x7f6cc3"]
    BB1["Block 1\n0x7f6d18\n0x7f6d78"]
    BB2["Block 2\n0x7f6cc5\n0x7f6ce9"]
    BB3["Block 3\n0x7f6ceb\n0x7f6ceb"]
    BB4["Block 4\n0x7f6cf1\n0x7f6d16"]
    BB5["Block 5\n0x7f6d7d\n0x7f6d80"]
    BB6["Block 6\n0x7f6d82\n0x7f6db1"]
    BB7["Block 7\n0x7f6db5\n0x7f6dd0"]
    BB8["Block 8\n0x7f6de5\n0x7f6de5"]
    BB9["Block 9\n0x7f6dde\n0x7f6de3"]
    BB10["Block 10\n0x7f6dd7\n0x7f6ddc"]
    BB11["Block 11\n0x7f6de7\n0x7f6def"]
    BB12["Block 12\n0x7f6df1\n0x7f6e12"]
    BB13["Block 13\n0x7f6e18\n0x7f6e3d"]
    BB14["Block 14\n0x7f6ec7\n0x7f6ee8"]
    BB15["Block 15\n0x7f6eea\n0x7f6f0f"]
    BB16["Block 16\n0x7f6f11\n0x7f6f1b"]
    BB17["Block 17\n0x7f6f20\n0x7f6f41"]
    BB18["Block 18\n0x7f6f43\n0x7f6f68"]
    BB19["Block 19\n0x7f6f6a\n0x7f6f7a"]
    BB20["Block 20\n0x7f6f7f\n0x7f6fa0"]
    BB21["Block 21\n0x7f6fa2\n0x7f6fc7"]
    BB22["Block 22\n0x7f6fc9\n0x7f6fd9"]
    BB23["Block 23\n0x7f6fde\n0x7f6fe8"]
    BB24["Block 24\n0x7f6e43\n0x7f6e43"]
    BB25["Block 25\n0x7f6e4d\n0x7f6e4d"]
    BB26["Block 26\n0x7f6e53\n0x7f6e5a"]
    BB27["Block 27\n0x7f6e60\n0x7f6e81"]
    BB28["Block 28\n0x7f6e87\n0x7f6eac"]
    BB29["Block 29\n0x7f6fed\n0x7f6ff7"]
    BB30["Block 30\n0x7f6eb2\n0x7f6ec2"]
    BB31["Block 31\n0x7f6ffd\n0x7f7011"]
    BB32["Block 32\n0x7f7013\n0x7f7019"]
    BB33["Block 33\n0x7f701b\n0x7f704e"]
    BB34["Block 34\n0x7f7050\n0x7f7056"]
    BB35["Block 35\n0x7f707f\n0x7f70b2"]
    BB36["Block 36\n0x7f70b4\n0x7f70ba"]
    BB37["Block 37\n0x7f70bc\n0x7f70c7"]
    BB38["Block 38\n0x7f70c9\n0x7f70c9"]
    BB39["Block 39\n0x7f70cb\n0x7f70e2"]
    BB40["Block 40\n0x7f7058\n0x7f7065"]
    BB41["Block 41\n0x7f706a\n0x7f7070"]
    BB42["Block 42\n0x7f7072\n0x7f7072"]
    BB43["Block 43\n0x7f7078\n0x7f707e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB24
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6cb0 | 0x7f6cc3 | 0 | 2 |
| 1 | 0x7f6d18 | 0x7f6d78 | 1 | 1 |
| 2 | 0x7f6cc5 | 0x7f6ce9 | 1 | 2 |
| 3 | 0x7f6ceb | 0x7f6ceb | 1 | 1 |
| 4 | 0x7f6cf1 | 0x7f6d16 | 2 | 1 |
| 5 | 0x7f6d7d | 0x7f6d80 | 2 | 2 |
| 6 | 0x7f6d82 | 0x7f6db1 | 1 | 1 |
| 7 | 0x7f6db5 | 0x7f6dd0 | 2 | 3 |
| 8 | 0x7f6de5 | 0x7f6de5 | 1 | 1 |
| 9 | 0x7f6dde | 0x7f6de3 | 1 | 1 |
| 10 | 0x7f6dd7 | 0x7f6ddc | 1 | 1 |
| 11 | 0x7f6de7 | 0x7f6def | 3 | 2 |
| 12 | 0x7f6df1 | 0x7f6e12 | 1 | 2 |
| 13 | 0x7f6e18 | 0x7f6e3d | 1 | 2 |
| 14 | 0x7f6ec7 | 0x7f6ee8 | 2 | 2 |
| 15 | 0x7f6eea | 0x7f6f0f | 1 | 2 |
| 16 | 0x7f6f11 | 0x7f6f1b | 1 | 1 |
| 17 | 0x7f6f20 | 0x7f6f41 | 2 | 2 |
| 18 | 0x7f6f43 | 0x7f6f68 | 1 | 2 |
| 19 | 0x7f6f6a | 0x7f6f7a | 1 | 1 |
| 20 | 0x7f6f7f | 0x7f6fa0 | 2 | 2 |
| 21 | 0x7f6fa2 | 0x7f6fc7 | 1 | 2 |
| 22 | 0x7f6fc9 | 0x7f6fd9 | 1 | 1 |
| 23 | 0x7f6fde | 0x7f6fe8 | 2 | 1 |
| 24 | 0x7f6e43 | 0x7f6e43 | 1 | 1 |
| 25 | 0x7f6e4d | 0x7f6e4d | 2 | 1 |
| 26 | 0x7f6e53 | 0x7f6e5a | 4 | 2 |
| 27 | 0x7f6e60 | 0x7f6e81 | 2 | 2 |
| 28 | 0x7f6e87 | 0x7f6eac | 1 | 2 |
| 29 | 0x7f6fed | 0x7f6ff7 | 2 | 1 |
| 30 | 0x7f6eb2 | 0x7f6ec2 | 1 | 1 |
| 31 | 0x7f6ffd | 0x7f7011 | 3 | 2 |
| 32 | 0x7f7013 | 0x7f7019 | 1 | 2 |
| 33 | 0x7f701b | 0x7f704e | 2 | 2 |
| 34 | 0x7f7050 | 0x7f7056 | 1 | 2 |
| 35 | 0x7f707f | 0x7f70b2 | 2 | 2 |
| 36 | 0x7f70b4 | 0x7f70ba | 1 | 2 |
| 37 | 0x7f70bc | 0x7f70c7 | 1 | 2 |
| 38 | 0x7f70c9 | 0x7f70c9 | 1 | 1 |
| 39 | 0x7f70cb | 0x7f70e2 | 2 | 0 |
| 40 | 0x7f7058 | 0x7f7065 | 1 | 1 |
| 41 | 0x7f706a | 0x7f7070 | 3 | 2 |
| 42 | 0x7f7072 | 0x7f7072 | 1 | 1 |
| 43 | 0x7f7078 | 0x7f707e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 14 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 25 |
| `param_3` | param | 26 |
| `tStack_10` | local | 2 |
| `uVar2` | local | 3 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f6cb0["FUN_007f6cb0"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_007f6cb0
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_007f6cb0
    None_callee[""]
    FUN_007f6cb0 -->|"call"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6cb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582f0` | `—` | `0x8582f0` | `0x7f6d40` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6da2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6e0d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6e38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6e7c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6ea7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6ee3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6f0a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6f3c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6f63` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6f9b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6fc2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7049` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f70ad` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 86 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f86b5` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b6c` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f66d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 13 | 0 |
