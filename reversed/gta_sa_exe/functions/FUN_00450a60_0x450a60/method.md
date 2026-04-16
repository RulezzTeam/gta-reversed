# Function: `FUN_00450a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450a60` |
| **Signature** | `undefined FUN_00450a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x450a60\n0x450a73"]
    BB1["Block 1\n0x450a75\n0x450a7c"]
    BB2["Block 2\n0x450a7e\n0x450a8e"]
    BB3["Block 3\n0x450a94\n0x450a9b"]
    BB4["Block 4\n0x450aa0\n0x450aa0"]
    BB5["Block 5\n0x450aa0\n0x450aa0"]
    BB6["Block 6\n0x450aa2\n0x450aac"]
    BB7["Block 7\n0x450aae\n0x450aae"]
    BB8["Block 8\n0x450aae\n0x450aae"]
    BB9["Block 9\n0x450ab0\n0x450aba"]
    BB10["Block 10\n0x450abc\n0x450ae7"]
    BB11["Block 11\n0x450aec\n0x450af3"]
    BB12["Block 12\n0x450af5\n0x450b1f"]
    BB13["Block 13\n0x450b26\n0x450b31"]
    BB14["Block 14\n0x450b37\n0x450b39"]
    BB15["Block 15\n0x450b40\n0x450b50"]
    BB16["Block 16\n0x450b52\n0x450b56"]
    BB17["Block 17\n0x450b58\n0x450b61"]
    BB18["Block 18\n0x450b63\n0x450b66"]
    BB19["Block 19\n0x450b68\n0x450b6b"]
    BB20["Block 20\n0x450b6d\n0x450b70"]
    BB21["Block 21\n0x450b72\n0x450b75"]
    BB22["Block 22\n0x450b77\n0x450b7e"]
    BB23["Block 23\n0x450b80\n0x450b85"]
    BB24["Block 24\n0x450b8c\n0x450b8c"]
    BB25["Block 25\n0x450b87\n0x450b8a"]
    BB26["Block 26\n0x450b8f\n0x450bab"]
    BB27["Block 27\n0x450bb0\n0x450bb2"]
    BB28["Block 28\n0x450bb4\n0x450bbc"]
    BB29["Block 29\n0x450bc2\n0x450be8"]
    BB30["Block 30\n0x450bea\n0x450bea"]
    BB31["Block 31\n0x450bef\n0x450c19"]
    BB32["Block 32\n0x450c1b\n0x450c20"]
    BB33["Block 33\n0x450c24\n0x450c4a"]
    BB34["Block 34\n0x450c4c\n0x450c4c"]
    BB35["Block 35\n0x450c51\n0x450c79"]
    BB36["Block 36\n0x450c7b\n0x450c80"]
    BB37["Block 37\n0x450c88\n0x450c88"]
    BB38["Block 38\n0x450c90\n0x450c92"]
    BB39["Block 39\n0x450c94\n0x450ca5"]
    BB40["Block 40\n0x450cac\n0x450cac"]
    BB41["Block 41\n0x450cac\n0x450cac"]
    BB42["Block 42\n0x450cae\n0x450cb0"]
    BB43["Block 43\n0x450cb3\n0x450cb3"]
    BB44["Block 44\n0x450cb3\n0x450cb3"]
    BB45["Block 45\n0x450cb5\n0x450cbf"]
    BB46["Block 46\n0x450cc6\n0x450cc6"]
    BB47["Block 47\n0x450cc6\n0x450cc6"]
    BB48["Block 48\n0x450cc8\n0x450cca"]
    BB49["Block 49\n0x450ccd\n0x450ccd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB15
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB47
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450a60 | 0x450a73 | 0 | 2 |
| 1 | 0x450a75 | 0x450a7c | 1 | 2 |
| 2 | 0x450a7e | 0x450a8e | 1 | 2 |
| 3 | 0x450a94 | 0x450a9b | 3 | 1 |
| 4 | 0x450aa0 | 0x450aa0 | 2 | 2 |
| 5 | 0x450aa0 | 0x450aa0 | 1 | 1 |
| 6 | 0x450aa2 | 0x450aac | 1 | 1 |
| 7 | 0x450aae | 0x450aae | 2 | 2 |
| 8 | 0x450aae | 0x450aae | 1 | 1 |
| 9 | 0x450ab0 | 0x450aba | 1 | 2 |
| 10 | 0x450abc | 0x450ae7 | 1 | 1 |
| 11 | 0x450aec | 0x450af3 | 2 | 2 |
| 12 | 0x450af5 | 0x450b1f | 1 | 1 |
| 13 | 0x450b26 | 0x450b31 | 2 | 2 |
| 14 | 0x450b37 | 0x450b39 | 1 | 1 |
| 15 | 0x450b40 | 0x450b50 | 2 | 2 |
| 16 | 0x450b52 | 0x450b56 | 1 | 2 |
| 17 | 0x450b58 | 0x450b61 | 1 | 2 |
| 18 | 0x450b63 | 0x450b66 | 1 | 2 |
| 19 | 0x450b68 | 0x450b6b | 1 | 2 |
| 20 | 0x450b6d | 0x450b70 | 1 | 2 |
| 21 | 0x450b72 | 0x450b75 | 1 | 2 |
| 22 | 0x450b77 | 0x450b7e | 1 | 2 |
| 23 | 0x450b80 | 0x450b85 | 1 | 2 |
| 24 | 0x450b8c | 0x450b8c | 1 | 1 |
| 25 | 0x450b87 | 0x450b8a | 1 | 1 |
| 26 | 0x450b8f | 0x450bab | 2 | 1 |
| 27 | 0x450bb0 | 0x450bb2 | 9 | 2 |
| 28 | 0x450bb4 | 0x450bbc | 2 | 2 |
| 29 | 0x450bc2 | 0x450be8 | 1 | 2 |
| 30 | 0x450bea | 0x450bea | 1 | 1 |
| 31 | 0x450bef | 0x450c19 | 2 | 2 |
| 32 | 0x450c1b | 0x450c20 | 1 | 1 |
| 33 | 0x450c24 | 0x450c4a | 2 | 2 |
| 34 | 0x450c4c | 0x450c4c | 1 | 1 |
| 35 | 0x450c51 | 0x450c79 | 2 | 2 |
| 36 | 0x450c7b | 0x450c80 | 1 | 1 |
| 37 | 0x450c88 | 0x450c88 | 3 | 2 |
| 38 | 0x450c90 | 0x450c92 | 1 | 2 |
| 39 | 0x450c94 | 0x450ca5 | 1 | 1 |
| 40 | 0x450cac | 0x450cac | 2 | 2 |
| 41 | 0x450cac | 0x450cac | 1 | 1 |
| 42 | 0x450cae | 0x450cb0 | 1 | 1 |
| 43 | 0x450cb3 | 0x450cb3 | 2 | 2 |
| 44 | 0x450cb3 | 0x450cb3 | 1 | 1 |
| 45 | 0x450cb5 | 0x450cbf | 1 | 1 |
| 46 | 0x450cc6 | 0x450cc6 | 2 | 2 |
| 47 | 0x450cc6 | 0x450cc6 | 1 | 1 |
| 48 | 0x450cc8 | 0x450cca | 1 | 1 |
| 49 | 0x450ccd | 0x450ccd | 2 | 2 |
| 50 | 0x450ccd | 0x450ccd | 1 | 1 |
| 51 | 0x450cd7 | 0x450cda | 2 | 1 |
| 52 | 0x450ce0 | 0x450cec | 2 | 1 |
| 53 | 0x450cf0 | 0x450cf8 | 2 | 1 |
| 54 | 0x450d00 | 0x450d0b | 2 | 2 |
| 55 | 0x450d36 | 0x450d38 | 1 | 2 |
| 56 | 0x450d3a | 0x450d40 | 1 | 1 |
| 57 | 0x450d0d | 0x450d0f | 1 | 2 |
| 58 | 0x450d11 | 0x450d1a | 1 | 2 |
| 59 | 0x450d29 | 0x450d34 | 1 | 1 |
| 60 | 0x450d1c | 0x450d27 | 1 | 1 |
| 61 | 0x450d43 | 0x450d4d | 5 | 2 |
| 62 | 0x450d4f | 0x450d5e | 1 | 2 |
| 63 | 0x450d60 | 0x450d67 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar11` | local | 6 |
| `iVar3` | local | 5 |
| `iVar6` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar10` | local | 3 |
| `piVar9` | local | 4 |
| `puVar2` | local | 22 |
| `uStack_14` | local | 4 |
| `uVar4` | local | 6 |
| `uVar5` | local | 4 |
| `uVar7` | local | 9 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x44db60, 8) |
| call_arg | callee: (ram, 0x44db60, 8) |
| call_arg | callee: (ram, 0x44db60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000272, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000282, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00450a60["FUN_00450a60"]
    FUN_0156a6b0_caller["FUN_0156a6b0"]
    FUN_0156a6b0_caller --> FUN_00450a60
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00450a60
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00450a60 -->|"call"| FUN_0056e210_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00450a60 -->|"call"| FUN_0056e010_callee
    FUN_0044db60_callee["FUN_0044db60"]
    FUN_00450a60 -->|"call"| FUN_0044db60_callee
    FUN_0044db60_callee["FUN_0044db60"]
    FUN_00450a60 -->|"call"| FUN_0044db60_callee
    FUN_0044db60_callee["FUN_0044db60"]
    FUN_00450a60 -->|"call"| FUN_0044db60_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450a60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450a60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450a60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450a60 -->|"call"| FUN_00821b40_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00450a60 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00450a60 -->|"call"| FUN_004087e0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00450a60 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156a6b0` | `—` | `0x156a6b0` |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x450ab0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x450ac3` | No | No |  |
| `FUN_0044db60` | `—` | `0x44db60` | `0x450ae7` | No | No |  |
| `FUN_0044db60` | `—` | `0x44db60` | `0x450b1a` | No | No |  |
| `FUN_0044db60` | `—` | `0x44db60` | `0x450bab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x450bd4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x450c01` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x450c36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x450c63` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x450d1f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x450d2c` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x450d3b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156a6e1` | FUN_0156a6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfd8` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
