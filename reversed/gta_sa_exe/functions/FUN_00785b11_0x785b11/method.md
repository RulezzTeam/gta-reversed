# Function: `FUN_00785b11`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785b11` |
| **Signature** | `undefined FUN_00785b11(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 145

```mermaid
flowchart TD
    BB0["Block 0\n0x785b11\n0x785b25"]
    BB1["Block 1\n0x785b27\n0x785b45"]
    BB2["Block 2\n0x785b47\n0x785b4f"]
    BB3["Block 3\n0x785b4f\n0x785b4f"]
    BB4["Block 4\n0x785eaf\n0x785eb4"]
    BB5["Block 5\n0x785eb6\n0x785ec0"]
    BB6["Block 6\n0x785ec2\n0x785ec7"]
    BB7["Block 7\n0x785ec9\n0x785ecd"]
    BB8["Block 8\n0x785ecf\n0x785ed9"]
    BB9["Block 9\n0x785edb\n0x785ee1"]
    BB10["Block 10\n0x785ee3\n0x785ef0"]
    BB11["Block 11\n0x785ef2\n0x785ef7"]
    BB12["Block 12\n0x785efe\n0x785f02"]
    BB13["Block 13\n0x785f04\n0x785f10"]
    BB14["Block 14\n0x785b55\n0x785b6a"]
    BB15["Block 15\n0x785b70\n0x785b79"]
    BB16["Block 16\n0x785bcd\n0x785bd6"]
    BB17["Block 17\n0x785c3f\n0x785c48"]
    BB18["Block 18\n0x785ce9\n0x785cf2"]
    BB19["Block 19\n0x785ddc\n0x785de5"]
    BB20["Block 20\n0x785de7\n0x785df0"]
    BB21["Block 21\n0x785df2\n0x785df8"]
    BB22["Block 22\n0x785dfa\n0x785e00"]
    BB23["Block 23\n0x785e03\n0x785e0c"]
    BB24["Block 24\n0x785e0e\n0x785e0e"]
    BB25["Block 25\n0x785e11\n0x785e15"]
    BB26["Block 26\n0x785e17\n0x785e1c"]
    BB27["Block 27\n0x785e1e\n0x785e21"]
    BB28["Block 28\n0x785cf8\n0x785d02"]
    BB29["Block 29\n0x785d04\n0x785d14"]
    BB30["Block 30\n0x785d16\n0x785d50"]
    BB31["Block 31\n0x785d51\n0x785d58"]
    BB32["Block 32\n0x785d5a\n0x785d5a"]
    BB33["Block 33\n0x785d5d\n0x785d5d"]
    BB34["Block 34\n0x785d63\n0x785d65"]
    BB35["Block 35\n0x785d75\n0x785d75"]
    BB36["Block 36\n0x785d67\n0x785d73"]
    BB37["Block 37\n0x785d77\n0x785d7f"]
    BB38["Block 38\n0x785d81\n0x785d83"]
    BB39["Block 39\n0x785d86\n0x785d9e"]
    BB40["Block 40\n0x785da0\n0x785da6"]
    BB41["Block 41\n0x785da8\n0x785dad"]
    BB42["Block 42\n0x785db0\n0x785dcf"]
    BB43["Block 43\n0x785dd1\n0x785dd1"]
    BB44["Block 44\n0x785c4e\n0x785c58"]
    BB45["Block 45\n0x785c5a\n0x785c6a"]
    BB46["Block 46\n0x785c6c\n0x785c91"]
    BB47["Block 47\n0x785c92\n0x785c99"]
    BB48["Block 48\n0x785c9b\n0x785c9b"]
    BB49["Block 49\n0x785c9e\n0x785c9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB44
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB27
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"fallthrough"| BB49
    MORE["... 42 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785b11 | 0x785b25 | 0 | 2 |
| 1 | 0x785b27 | 0x785b45 | 2 | 2 |
| 2 | 0x785b47 | 0x785b4f | 2 | 1 |
| 3 | 0x785b4f | 0x785b4f | 4 | 2 |
| 4 | 0x785eaf | 0x785eb4 | 1 | 2 |
| 5 | 0x785eb6 | 0x785ec0 | 2 | 2 |
| 6 | 0x785ec2 | 0x785ec7 | 1 | 2 |
| 7 | 0x785ec9 | 0x785ecd | 1 | 2 |
| 8 | 0x785ecf | 0x785ed9 | 1 | 2 |
| 9 | 0x785edb | 0x785ee1 | 2 | 2 |
| 10 | 0x785ee3 | 0x785ef0 | 1 | 2 |
| 11 | 0x785ef2 | 0x785ef7 | 2 | 1 |
| 12 | 0x785efe | 0x785f02 | 5 | 2 |
| 13 | 0x785f04 | 0x785f10 | 2 | 0 |
| 14 | 0x785b55 | 0x785b6a | 1 | 2 |
| 15 | 0x785b70 | 0x785b79 | 1 | 2 |
| 16 | 0x785bcd | 0x785bd6 | 1 | 2 |
| 17 | 0x785c3f | 0x785c48 | 1 | 2 |
| 18 | 0x785ce9 | 0x785cf2 | 1 | 2 |
| 19 | 0x785ddc | 0x785de5 | 1 | 2 |
| 20 | 0x785de7 | 0x785df0 | 1 | 2 |
| 21 | 0x785df2 | 0x785df8 | 1 | 2 |
| 22 | 0x785dfa | 0x785e00 | 1 | 1 |
| 23 | 0x785e03 | 0x785e0c | 2 | 2 |
| 24 | 0x785e0e | 0x785e0e | 1 | 1 |
| 25 | 0x785e11 | 0x785e15 | 2 | 2 |
| 26 | 0x785e17 | 0x785e1c | 1 | 2 |
| 27 | 0x785e1e | 0x785e21 | 2 | 1 |
| 28 | 0x785cf8 | 0x785d02 | 1 | 2 |
| 29 | 0x785d04 | 0x785d14 | 2 | 2 |
| 30 | 0x785d16 | 0x785d50 | 1 | 1 |
| 31 | 0x785d51 | 0x785d58 | 2 | 2 |
| 32 | 0x785d5a | 0x785d5a | 1 | 1 |
| 33 | 0x785d5d | 0x785d5d | 2 | 2 |
| 34 | 0x785d63 | 0x785d65 | 1 | 2 |
| 35 | 0x785d75 | 0x785d75 | 1 | 1 |
| 36 | 0x785d67 | 0x785d73 | 1 | 1 |
| 37 | 0x785d77 | 0x785d7f | 2 | 2 |
| 38 | 0x785d81 | 0x785d83 | 1 | 1 |
| 39 | 0x785d86 | 0x785d9e | 2 | 2 |
| 40 | 0x785da0 | 0x785da6 | 2 | 2 |
| 41 | 0x785da8 | 0x785dad | 1 | 1 |
| 42 | 0x785db0 | 0x785dcf | 2 | 2 |
| 43 | 0x785dd1 | 0x785dd1 | 2 | 1 |
| 44 | 0x785c4e | 0x785c58 | 1 | 2 |
| 45 | 0x785c5a | 0x785c6a | 2 | 2 |
| 46 | 0x785c6c | 0x785c91 | 1 | 1 |
| 47 | 0x785c92 | 0x785c99 | 2 | 2 |
| 48 | 0x785c9b | 0x785c9b | 1 | 1 |
| 49 | 0x785c9e | 0x785c9e | 2 | 2 |
| 50 | 0x785ca4 | 0x785ca6 | 1 | 2 |
| 51 | 0x785cb6 | 0x785cb6 | 1 | 1 |
| 52 | 0x785ca8 | 0x785cb4 | 1 | 1 |
| 53 | 0x785cb8 | 0x785cc0 | 2 | 2 |
| 54 | 0x785cc2 | 0x785cc4 | 1 | 1 |
| 55 | 0x785cc7 | 0x785cdf | 2 | 2 |
| 56 | 0x785ce1 | 0x785ce4 | 2 | 1 |
| 57 | 0x785dd4 | 0x785dda | 2 | 1 |
| 58 | 0x785bd8 | 0x785be2 | 1 | 2 |
| 59 | 0x785be4 | 0x785bf4 | 2 | 2 |
| 60 | 0x785bf6 | 0x785c0e | 1 | 1 |
| 61 | 0x785c0f | 0x785c16 | 2 | 2 |
| 62 | 0x785c18 | 0x785c18 | 1 | 1 |
| 63 | 0x785c1b | 0x785c1b | 2 | 2 |
| 64 | 0x785c21 | 0x785c23 | 1 | 2 |
| 65 | 0x785c32 | 0x785c32 | 1 | 1 |
| 66 | 0x785c25 | 0x785c30 | 1 | 1 |
| 67 | 0x785c34 | 0x785c3a | 2 | 1 |
| 68 | 0x785b7b | 0x785b83 | 1 | 2 |
| 69 | 0x785b85 | 0x785b98 | 2 | 2 |
| 70 | 0x785b9a | 0x785b9d | 1 | 1 |
| 71 | 0x785b9e | 0x785ba7 | 2 | 2 |
| 72 | 0x785ba9 | 0x785ba9 | 1 | 1 |
| 73 | 0x785bac | 0x785bac | 2 | 2 |
| 74 | 0x785bb2 | 0x785bb4 | 1 | 2 |
| 75 | 0x785bc3 | 0x785bc3 | 1 | 1 |
| 76 | 0x785bb6 | 0x785bc1 | 1 | 1 |
| 77 | 0x785bc5 | 0x785bc8 | 2 | 1 |
| 78 | 0x785e24 | 0x785e24 | 3 | 1 |
| 79 | 0x785e26 | 0x785e26 | 2 | 1 |
| 80 | 0x785e2d | 0x785e32 | 8 | 2 |
| 81 | 0x785e34 | 0x785e34 | 1 | 1 |
| 82 | 0x785e37 | 0x785e3d | 2 | 1 |
| 83 | 0x785e4e | 0x785e59 | 2 | 2 |
| 84 | 0x785e5b | 0x785e5f | 1 | 2 |
| 85 | 0x785e3f | 0x785e4c | 1 | 1 |
| 86 | 0x785e61 | 0x785e66 | 2 | 2 |
| 87 | 0x785e68 | 0x785e68 | 1 | 1 |
| 88 | 0x785e6b | 0x785e81 | 2 | 1 |
| 89 | 0x785e8f | 0x785e9d | 2 | 2 |
| 90 | 0x785e9f | 0x785ea3 | 1 | 2 |
| 91 | 0x785e83 | 0x785e8d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 8 |
| `bVar9` | local | 12 |
| `iStack_c` | local | 3 |
| `iVar3` | local | 21 |
| `iVar5` | local | 4 |
| `iVar8` | local | 10 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 7 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 26 |
| `uVar6` | local | 34 |
| `uVar7` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x78557b, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x78558d, 8) |
| call_arg | callee: (ram, 0x78559f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00785b11["FUN_00785b11"]
    FUN_0079092d_caller["FUN_0079092d"]
    FUN_0079092d_caller --> FUN_00785b11
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_00785b11
    FUN_00785538_callee["FUN_00785538"]
    FUN_00785b11 -->|"call"| FUN_00785538_callee
    FUN_0078557b_callee["FUN_0078557b"]
    FUN_00785b11 -->|"call"| FUN_0078557b_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_00785b11 -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_00785b11 -->|"call"| FUN_007855c3_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_00785b11 -->|"call"| FUN_007855d5_callee
    FUN_0078558d_callee["FUN_0078558d"]
    FUN_00785b11 -->|"call"| FUN_0078558d_callee
    FUN_0078559f_callee["FUN_0078559f"]
    FUN_00785b11 -->|"call"| FUN_0078559f_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_00785b11 -->|"call"| FUN_007855f9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079092d` | `—` | `0x79092d` |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x785b63` | No | No |  |
| `FUN_0078557b` | `—` | `0x78557b` | `0x785b72` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x785bcf` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x785c41` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x785ceb` | No | No |  |
| `FUN_0078558d` | `—` | `0x78558d` | `0x785dde` | No | No |  |
| `FUN_0078559f` | `—` | `0x78559f` | `0x785de9` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x785ee9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791e74` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790954` | FUN_0079092d | — | UNCONDITIONAL_CALL | Yes | Yes |
