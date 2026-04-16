# Function: `FUN_006c3b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3b00` |
| **Signature** | `undefined FUN_006c3b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3b00\n0x6c3b22"]
    BB1["Block 1\n0x6c3b30\n0x6c3b3b"]
    BB2["Block 2\n0x6c3b40\n0x6c3b7c"]
    BB3["Block 3\n0x6c3ba5\n0x6c3bab"]
    BB4["Block 4\n0x6c3b7e\n0x6c3ba3"]
    BB5["Block 5\n0x6c3bae\n0x6c3bc0"]
    BB6["Block 6\n0x6c3bc6\n0x6c3bdf"]
    BB7["Block 7\n0x6c3be5\n0x6c3c1e"]
    BB8["Block 8\n0x6c3c22\n0x6c3c2e"]
    BB9["Block 9\n0x6c3c34\n0x6c3c3f"]
    BB10["Block 10\n0x6c3c45\n0x6c3c50"]
    BB11["Block 11\n0x6c3c52\n0x6c3c5c"]
    BB12["Block 12\n0x6c3c5e\n0x6c3cc4"]
    BB13["Block 13\n0x6c3cc9\n0x6c3cd5"]
    BB14["Block 14\n0x6c3cdb\n0x6c3ce6"]
    BB15["Block 15\n0x6c3cec\n0x6c3cf8"]
    BB16["Block 16\n0x6c3cfa\n0x6c3d05"]
    BB17["Block 17\n0x6c3d07\n0x6c3d6d"]
    BB18["Block 18\n0x6c3d72\n0x6c3d76"]
    BB19["Block 19\n0x6c3d7c\n0x6c3d80"]
    BB20["Block 20\n0x6c3d85\n0x6c3d91"]
    BB21["Block 21\n0x6c3d97\n0x6c3da2"]
    BB22["Block 22\n0x6c3da8\n0x6c3db3"]
    BB23["Block 23\n0x6c3db5\n0x6c3dbf"]
    BB24["Block 24\n0x6c3dc1\n0x6c3e27"]
    BB25["Block 25\n0x6c3e2c\n0x6c3e38"]
    BB26["Block 26\n0x6c3e3e\n0x6c3e49"]
    BB27["Block 27\n0x6c3e4f\n0x6c3e5b"]
    BB28["Block 28\n0x6c3e5d\n0x6c3e68"]
    BB29["Block 29\n0x6c3e6a\n0x6c3ed0"]
    BB30["Block 30\n0x6c3ed5\n0x6c3ed9"]
    BB31["Block 31\n0x6c3edf\n0x6c3ee9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3b00 | 0x6c3b22 | 0 | 1 |
| 1 | 0x6c3b30 | 0x6c3b3b | 2 | 1 |
| 2 | 0x6c3b40 | 0x6c3b7c | 2 | 2 |
| 3 | 0x6c3ba5 | 0x6c3bab | 1 | 1 |
| 4 | 0x6c3b7e | 0x6c3ba3 | 1 | 1 |
| 5 | 0x6c3bae | 0x6c3bc0 | 2 | 2 |
| 6 | 0x6c3bc6 | 0x6c3bdf | 1 | 2 |
| 7 | 0x6c3be5 | 0x6c3c1e | 1 | 1 |
| 8 | 0x6c3c22 | 0x6c3c2e | 2 | 2 |
| 9 | 0x6c3c34 | 0x6c3c3f | 1 | 2 |
| 10 | 0x6c3c45 | 0x6c3c50 | 1 | 2 |
| 11 | 0x6c3c52 | 0x6c3c5c | 1 | 2 |
| 12 | 0x6c3c5e | 0x6c3cc4 | 1 | 1 |
| 13 | 0x6c3cc9 | 0x6c3cd5 | 5 | 2 |
| 14 | 0x6c3cdb | 0x6c3ce6 | 1 | 2 |
| 15 | 0x6c3cec | 0x6c3cf8 | 1 | 2 |
| 16 | 0x6c3cfa | 0x6c3d05 | 1 | 2 |
| 17 | 0x6c3d07 | 0x6c3d6d | 1 | 1 |
| 18 | 0x6c3d72 | 0x6c3d76 | 5 | 2 |
| 19 | 0x6c3d7c | 0x6c3d80 | 1 | 1 |
| 20 | 0x6c3d85 | 0x6c3d91 | 2 | 2 |
| 21 | 0x6c3d97 | 0x6c3da2 | 1 | 2 |
| 22 | 0x6c3da8 | 0x6c3db3 | 1 | 2 |
| 23 | 0x6c3db5 | 0x6c3dbf | 1 | 2 |
| 24 | 0x6c3dc1 | 0x6c3e27 | 1 | 1 |
| 25 | 0x6c3e2c | 0x6c3e38 | 5 | 2 |
| 26 | 0x6c3e3e | 0x6c3e49 | 1 | 2 |
| 27 | 0x6c3e4f | 0x6c3e5b | 1 | 2 |
| 28 | 0x6c3e5d | 0x6c3e68 | 1 | 2 |
| 29 | 0x6c3e6a | 0x6c3ed0 | 1 | 1 |
| 30 | 0x6c3ed5 | 0x6c3ed9 | 5 | 2 |
| 31 | 0x6c3edf | 0x6c3ee9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_74` | local | 14 |
| `fStack_78` | local | 14 |
| `fStack_7c` | local | 14 |
| `fStack_a0` | local | 3 |
| `fVar1` | local | 5 |
| `iStack_70` | local | 6 |
| `iStack_84` | local | 3 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6c2810, 8) |
| call_arg | callee: (ram, 0x6c2970, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c34e0, 8) |
| call_arg | callee: (ram, 0x6c34e0, 8) |
| call_arg | callee: (ram, 0x6c34e0, 8) |
| call_arg | callee: (ram, 0x6c34e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c3b00["FUN_006c3b00"]
    FUN_006c3ef0_caller["FUN_006c3ef0"]
    FUN_006c3ef0_caller --> FUN_006c3b00
    FUN_006c2810_callee["FUN_006c2810"]
    FUN_006c3b00 -->|"call"| FUN_006c2810_callee
    FUN_006c2970_callee["FUN_006c2970"]
    FUN_006c3b00 -->|"call"| FUN_006c2970_callee
    thunk_FUN_00401c83_callee["thunk_FUN_00401c83"]
    FUN_006c3b00 -->|"call"| thunk_FUN_00401c83_callee
    thunk_FUN_00401c83_callee["thunk_FUN_00401c83"]
    FUN_006c3b00 -->|"call"| thunk_FUN_00401c83_callee
    thunk_FUN_00401c83_callee["thunk_FUN_00401c83"]
    FUN_006c3b00 -->|"call"| thunk_FUN_00401c83_callee
    thunk_FUN_00401c83_callee["thunk_FUN_00401c83"]
    FUN_006c3b00 -->|"call"| thunk_FUN_00401c83_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2810` | `—` | `0x6c2810` | `0x6c3b67` | No | No |  |
| `FUN_006c2970` | `—` | `0x6c2970` | `0x6c3b86` | No | No |  |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` | `0x6c3cc4` | No | Yes | FUN_00401c83 |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` | `0x6c3d6d` | No | Yes | FUN_00401c83 |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` | `0x6c3e27` | No | Yes | FUN_00401c83 |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` | `0x6c3ed0` | No | Yes | FUN_00401c83 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c40d4` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
