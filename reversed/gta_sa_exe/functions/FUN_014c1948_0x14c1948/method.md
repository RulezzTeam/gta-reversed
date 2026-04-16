# Function: `FUN_014c1948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1948` |
| **Signature** | `undefined FUN_014c1948(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1948\n0x14c196f"]
    BB1["Block 1\n0x14c1971\n0x14c1978"]
    BB2["Block 2\n0x14c197a\n0x14c1981"]
    BB3["Block 3\n0x14c198b\n0x14c19a4"]
    BB4["Block 4\n0x14c19aa\n0x14c19b8"]
    BB5["Block 5\n0x14c19b8\n0x14c19b8"]
    BB6["Block 6\n0x14c19ba\n0x14c19be"]
    BB7["Block 7\n0x14c19c0\n0x14c19c2"]
    BB8["Block 8\n0x14c19c4\n0x14c19c6"]
    BB9["Block 9\n0x14c19c8\n0x14c19cb"]
    BB10["Block 10\n0x14c19cd\n0x14c19e5"]
    BB11["Block 11\n0x14c19ef\n0x14c1a0e"]
    BB12["Block 12\n0x14c1a0e\n0x14c1a0e"]
    BB13["Block 13\n0x14c1a10\n0x14c1a14"]
    BB14["Block 14\n0x14c1a16\n0x14c1a18"]
    BB15["Block 15\n0x14c1a1a\n0x14c1a1c"]
    BB16["Block 16\n0x14c1a1e\n0x14c1a21"]
    BB17["Block 17\n0x14c1a23\n0x14c1a37"]
    BB18["Block 18\n0x14c19e7\n0x14c19ed"]
    BB19["Block 19\n0x14c1a38\n0x14c1a3a"]
    BB20["Block 20\n0x14c1a3c\n0x14c1a48"]
    BB21["Block 21\n0x14c1a4a\n0x14c1a4f"]
    BB22["Block 22\n0x14c1a4f\n0x14c1a4f"]
    BB23["Block 23\n0x14c1a51\n0x14c1a54"]
    BB24["Block 24\n0x14c1a5a\n0x14c1a5a"]
    BB25["Block 25\n0x14c1a56\n0x14c1a58"]
    BB26["Block 26\n0x14c1a5b\n0x14c1a5d"]
    BB27["Block 27\n0x14c1a5f\n0x14c1a6e"]
    BB28["Block 28\n0x14c1a8d\n0x14c1a8f"]
    BB29["Block 29\n0x14c1a70\n0x14c1a73"]
    BB30["Block 30\n0x14c1a8d\n0x14c1a8f"]
    BB31["Block 31\n0x14c1a75\n0x14c1a78"]
    BB32["Block 32\n0x14c1a8d\n0x14c1a8f"]
    BB33["Block 33\n0x14c1a7a\n0x14c1a8a"]
    BB34["Block 34\n0x14c1983\n0x14c1986"]
    BB35["Block 35\n0x14c1a8d\n0x14c1a8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB12
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB22
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1948 | 0x14c196f | 0 | 2 |
| 1 | 0x14c1971 | 0x14c1978 | 1 | 2 |
| 2 | 0x14c197a | 0x14c1981 | 1 | 2 |
| 3 | 0x14c198b | 0x14c19a4 | 3 | 2 |
| 4 | 0x14c19aa | 0x14c19b8 | 1 | 1 |
| 5 | 0x14c19b8 | 0x14c19b8 | 2 | 2 |
| 6 | 0x14c19ba | 0x14c19be | 1 | 2 |
| 7 | 0x14c19c0 | 0x14c19c2 | 1 | 2 |
| 8 | 0x14c19c4 | 0x14c19c6 | 1 | 1 |
| 9 | 0x14c19c8 | 0x14c19cb | 3 | 1 |
| 10 | 0x14c19cd | 0x14c19e5 | 1 | 2 |
| 11 | 0x14c19ef | 0x14c1a0e | 1 | 1 |
| 12 | 0x14c1a0e | 0x14c1a0e | 2 | 2 |
| 13 | 0x14c1a10 | 0x14c1a14 | 1 | 2 |
| 14 | 0x14c1a16 | 0x14c1a18 | 1 | 2 |
| 15 | 0x14c1a1a | 0x14c1a1c | 1 | 1 |
| 16 | 0x14c1a1e | 0x14c1a21 | 3 | 1 |
| 17 | 0x14c1a23 | 0x14c1a37 | 1 | 1 |
| 18 | 0x14c19e7 | 0x14c19ed | 1 | 1 |
| 19 | 0x14c1a38 | 0x14c1a3a | 2 | 2 |
| 20 | 0x14c1a3c | 0x14c1a48 | 1 | 2 |
| 21 | 0x14c1a4a | 0x14c1a4f | 1 | 1 |
| 22 | 0x14c1a4f | 0x14c1a4f | 2 | 2 |
| 23 | 0x14c1a51 | 0x14c1a54 | 1 | 2 |
| 24 | 0x14c1a5a | 0x14c1a5a | 1 | 1 |
| 25 | 0x14c1a56 | 0x14c1a58 | 1 | 1 |
| 26 | 0x14c1a5b | 0x14c1a5d | 2 | 1 |
| 27 | 0x14c1a5f | 0x14c1a6e | 1 | 2 |
| 28 | 0x14c1a8d | 0x14c1a8f | 1 | 0 |
| 29 | 0x14c1a70 | 0x14c1a73 | 1 | 2 |
| 30 | 0x14c1a8d | 0x14c1a8f | 1 | 0 |
| 31 | 0x14c1a75 | 0x14c1a78 | 1 | 2 |
| 32 | 0x14c1a8d | 0x14c1a8f | 1 | 0 |
| 33 | 0x14c1a7a | 0x14c1a8a | 4 | 1 |
| 34 | 0x14c1983 | 0x14c1986 | 1 | 1 |
| 35 | 0x14c1a8d | 0x14c1a8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStackY_1230` | local | 6 |
| `acStackY_1a0` | local | 8 |
| `cVar1` | local | 5 |
| `iStackY_8c` | local | 3 |
| `iVar2` | local | 7 |
| `pcVar3` | local | 14 |
| `uStackY_28` | local | 18 |
| `uStackY_98` | local | 3 |
| `uStackY_9c` | local | 14 |
| `unaff_BL` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c2ddc, 8) |
| call_arg | callee: (ram, 0x10006088, 4) |
| call_arg | callee: (ram, 0x10006084, 4) |
| global_write | addr: (unique, 0x10000109, 4) |
| call_arg | callee: (ram, 0x14c2d9c, 8) |
| call_arg | callee: (ram, 0x1000606c, 4) |
| global_write | addr: (unique, 0x1000010f, 4) |
| call_arg | callee: (ram, 0x14c2d1c, 8) |
| call_arg | callee: (ram, 0x14c2c5c, 8) |
| global_write | addr: (unique, 0x1000011b, 4) |
| call_arg | callee: (ram, 0x14c2a21, 8) |
| call_arg | callee: (ram, 0x14c191b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1948["FUN_014c1948"]
    FUN_014c1a90_caller["FUN_014c1a90"]
    FUN_014c1a90_caller --> FUN_014c1948
    FUN_014c2ddc_callee["FUN_014c2ddc"]
    FUN_014c1948 -->|"call"| FUN_014c2ddc_callee
    None_callee[""]
    FUN_014c1948 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1948 --->|"indirect"| None_callee
    _strncmp_callee["_strncmp"]
    FUN_014c1948 -->|"call"| _strncmp_callee
    None_callee[""]
    FUN_014c1948 --->|"indirect"| None_callee
    _strstr_callee["_strstr"]
    FUN_014c1948 -->|"call"| _strstr_callee
    _strchr_callee["_strchr"]
    FUN_014c1948 -->|"call"| _strchr_callee
    FUN_014c2a21_callee["FUN_014c2a21"]
    FUN_014c1948 -->|"call"| FUN_014c2a21_callee
    FUN_014c191b_callee["FUN_014c191b"]
    FUN_014c1948 -->|"call"| FUN_014c191b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1a90` | `—` | `0x14c1a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c2ddc` | `—` | `0x14c2ddc` | `0x14c1950` | No | No |  |
| `(ram, 0x10006088, 4)` | `—` | `(ram, 0x10006088, 4)` | `0x14c1967` | Yes | No |  |
| `(ram, 0x10006084, 4)` | `—` | `(ram, 0x10006084, 4)` | `0x14c199c` | Yes | No |  |
| `_strncmp` | `—` | `0x14c2d9c` | `0x14c19db` | No | No |  |
| `(ram, 0x1000606c, 4)` | `—` | `(ram, 0x1000606c, 4)` | `0x14c19fc` | Yes | No |  |
| `_strstr` | `—` | `0x14c2d1c` | `0x14c1a31` | No | No |  |
| `_strchr` | `—` | `0x14c2c5c` | `0x14c1a3f` | No | No |  |
| `FUN_014c2a21` | `—` | `0x14c2a21` | `0x14c1a63` | No | No |  |
| `FUN_014c191b` | `—` | `0x14c191b` | `0x14c1a7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ab0` | FUN_014c1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
