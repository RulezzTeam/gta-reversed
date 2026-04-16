# Function: `FUN_00624b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624b50` |
| **Signature** | `undefined FUN_00624b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x624b50\n0x624b5b"]
    BB1["Block 1\n0x624b5d\n0x624b65"]
    BB2["Block 2\n0x624b68\n0x624b75"]
    BB3["Block 3\n0x624b77\n0x624b77"]
    BB4["Block 4\n0x624b7a\n0x624b7f"]
    BB5["Block 5\n0x624b86\n0x624b86"]
    BB6["Block 6\n0x624b81\n0x624b84"]
    BB7["Block 7\n0x624b89\n0x624bc8"]
    BB8["Block 8\n0x624bd2\n0x624bdd"]
    BB9["Block 9\n0x624bdf\n0x624bdf"]
    BB10["Block 10\n0x624bca\n0x624bd0"]
    BB11["Block 11\n0x624be5\n0x624bf2"]
    BB12["Block 12\n0x624bf4\n0x624c1b"]
    BB13["Block 13\n0x624c1e\n0x624c25"]
    BB14["Block 14\n0x624cd1\n0x624cd3"]
    BB15["Block 15\n0x624d79\n0x624d8b"]
    BB16["Block 16\n0x624c51\n0x624c5a"]
    BB17["Block 17\n0x624cd9\n0x624cf4"]
    BB18["Block 18\n0x624cfb\n0x624cfb"]
    BB19["Block 19\n0x624cf6\n0x624cf9"]
    BB20["Block 20\n0x624cfe\n0x624d1a"]
    BB21["Block 21\n0x624d21\n0x624d21"]
    BB22["Block 22\n0x624d1c\n0x624d1f"]
    BB23["Block 23\n0x624d24\n0x624d36"]
    BB24["Block 24\n0x624d3d\n0x624d3d"]
    BB25["Block 25\n0x624d38\n0x624d3b"]
    BB26["Block 26\n0x624d40\n0x624d6b"]
    BB27["Block 27\n0x624d6d\n0x624d76"]
    BB28["Block 28\n0x624c2b\n0x624c4d"]
    BB29["Block 29\n0x624c51\n0x624c5a"]
    BB30["Block 30\n0x624c5d\n0x624c68"]
    BB31["Block 31\n0x624c7e\n0x624c8d"]
    BB32["Block 32\n0x624ca3\n0x624caa"]
    BB33["Block 33\n0x624cac\n0x624cb5"]
    BB34["Block 34\n0x624cb8\n0x624cbf"]
    BB35["Block 35\n0x624cc5\n0x624cce"]
    BB36["Block 36\n0x624c8f\n0x624c91"]
    BB37["Block 37\n0x624c97\n0x624ca0"]
    BB38["Block 38\n0x624c6a\n0x624c6c"]
    BB39["Block 39\n0x624c72\n0x624c7b"]
    BB40["Block 40\n0x624d91\n0x624d9a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB40
    BB15 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624b50 | 0x624b5b | 0 | 2 |
| 1 | 0x624b5d | 0x624b65 | 1 | 0 |
| 2 | 0x624b68 | 0x624b75 | 1 | 2 |
| 3 | 0x624b77 | 0x624b77 | 1 | 1 |
| 4 | 0x624b7a | 0x624b7f | 2 | 2 |
| 5 | 0x624b86 | 0x624b86 | 1 | 1 |
| 6 | 0x624b81 | 0x624b84 | 1 | 1 |
| 7 | 0x624b89 | 0x624bc8 | 2 | 2 |
| 8 | 0x624bd2 | 0x624bdd | 1 | 2 |
| 9 | 0x624bdf | 0x624bdf | 1 | 1 |
| 10 | 0x624bca | 0x624bd0 | 1 | 1 |
| 11 | 0x624be5 | 0x624bf2 | 3 | 2 |
| 12 | 0x624bf4 | 0x624c1b | 1 | 0 |
| 13 | 0x624c1e | 0x624c25 | 1 | 2 |
| 14 | 0x624cd1 | 0x624cd3 | 1 | 2 |
| 15 | 0x624d79 | 0x624d8b | 1 | 2 |
| 16 | 0x624c51 | 0x624c5a | 1 | 0 |
| 17 | 0x624cd9 | 0x624cf4 | 1 | 2 |
| 18 | 0x624cfb | 0x624cfb | 1 | 1 |
| 19 | 0x624cf6 | 0x624cf9 | 1 | 1 |
| 20 | 0x624cfe | 0x624d1a | 2 | 2 |
| 21 | 0x624d21 | 0x624d21 | 1 | 1 |
| 22 | 0x624d1c | 0x624d1f | 1 | 1 |
| 23 | 0x624d24 | 0x624d36 | 2 | 2 |
| 24 | 0x624d3d | 0x624d3d | 1 | 1 |
| 25 | 0x624d38 | 0x624d3b | 1 | 1 |
| 26 | 0x624d40 | 0x624d6b | 2 | 2 |
| 27 | 0x624d6d | 0x624d76 | 1 | 0 |
| 28 | 0x624c2b | 0x624c4d | 1 | 2 |
| 29 | 0x624c51 | 0x624c5a | 1 | 0 |
| 30 | 0x624c5d | 0x624c68 | 1 | 2 |
| 31 | 0x624c7e | 0x624c8d | 1 | 2 |
| 32 | 0x624ca3 | 0x624caa | 1 | 2 |
| 33 | 0x624cac | 0x624cb5 | 1 | 0 |
| 34 | 0x624cb8 | 0x624cbf | 1 | 2 |
| 35 | 0x624cc5 | 0x624cce | 1 | 0 |
| 36 | 0x624c8f | 0x624c91 | 1 | 2 |
| 37 | 0x624c97 | 0x624ca0 | 1 | 0 |
| 38 | 0x624c6a | 0x624c6c | 1 | 2 |
| 39 | 0x624c72 | 0x624c7b | 1 | 0 |
| 40 | 0x624d91 | 0x624d9a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar9` | local | 1 |
| `fVar1` | local | 1 |
| `fVar10` | local | 6 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `iVar5` | local | 7 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar8` | local | 6 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x5f3660, 8) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00624b50["FUN_00624b50"]
    None_callee[""]
    FUN_00624b50 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00624b50 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00624b50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00624b50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00624b50 -->|"call"| _rand_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_00624b50 -->|"call"| FUN_00403d60_callee
    FUN_005f3660_callee["FUN_005f3660"]
    FUN_00624b50 -->|"call"| FUN_005f3660_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_00624b50 -->|"call"| FUN_005f3ac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x624bb5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x624c06` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x624c2b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x624ca3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x624cb8` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x624ce7` | No | No |  |
| `FUN_005f3660` | `—` | `0x5f3660` | `0x624d0d` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x624d29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
