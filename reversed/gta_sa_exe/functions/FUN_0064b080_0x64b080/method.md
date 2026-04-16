# Function: `FUN_0064b080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b080` |
| **Signature** | `undefined FUN_0064b080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x64b080\n0x64b090"]
    BB1["Block 1\n0x64b097\n0x64b097"]
    BB2["Block 2\n0x64b092\n0x64b095"]
    BB3["Block 3\n0x64b09a\n0x64b0c0"]
    BB4["Block 4\n0x64b0c7\n0x64b0c7"]
    BB5["Block 5\n0x64b0c2\n0x64b0c5"]
    BB6["Block 6\n0x64b0ca\n0x64b0dc"]
    BB7["Block 7\n0x64b0de\n0x64b0e7"]
    BB8["Block 8\n0x64b0ea\n0x64b151"]
    BB9["Block 9\n0x64b157\n0x64b160"]
    BB10["Block 10\n0x64b173\n0x64b17f"]
    BB11["Block 11\n0x64b162\n0x64b163"]
    BB12["Block 12\n0x64b165\n0x64b171"]
    BB13["Block 13\n0x64b185\n0x64b192"]
    BB14["Block 14\n0x64b194\n0x64b1a4"]
    BB15["Block 15\n0x64b1a6\n0x64b1a6"]
    BB16["Block 16\n0x64b1a8\n0x64b1b0"]
    BB17["Block 17\n0x64b1b2\n0x64b1bc"]
    BB18["Block 18\n0x64b1be\n0x64b1c7"]
    BB19["Block 19\n0x64b1c9\n0x64b1cd"]
    BB20["Block 20\n0x64b1cf\n0x64b1d4"]
    BB21["Block 21\n0x64b1d6\n0x64b1db"]
    BB22["Block 22\n0x64b1dd\n0x64b1e2"]
    BB23["Block 23\n0x64b1e4\n0x64b1e9"]
    BB24["Block 24\n0x64b1eb\n0x64b1f0"]
    BB25["Block 25\n0x64b1f2\n0x64b1fd"]
    BB26["Block 26\n0x64b1ff\n0x64b201"]
    BB27["Block 27\n0x64b26e\n0x64b2ac"]
    BB28["Block 28\n0x64b203\n0x64b20e"]
    BB29["Block 29\n0x64b210\n0x64b221"]
    BB30["Block 30\n0x64b223\n0x64b238"]
    BB31["Block 31\n0x64b23a\n0x64b25b"]
    BB32["Block 32\n0x64b260\n0x64b26b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b080 | 0x64b090 | 0 | 2 |
| 1 | 0x64b097 | 0x64b097 | 1 | 1 |
| 2 | 0x64b092 | 0x64b095 | 1 | 1 |
| 3 | 0x64b09a | 0x64b0c0 | 2 | 2 |
| 4 | 0x64b0c7 | 0x64b0c7 | 1 | 1 |
| 5 | 0x64b0c2 | 0x64b0c5 | 1 | 1 |
| 6 | 0x64b0ca | 0x64b0dc | 2 | 2 |
| 7 | 0x64b0de | 0x64b0e7 | 1 | 0 |
| 8 | 0x64b0ea | 0x64b151 | 1 | 2 |
| 9 | 0x64b157 | 0x64b160 | 1 | 2 |
| 10 | 0x64b173 | 0x64b17f | 1 | 1 |
| 11 | 0x64b162 | 0x64b163 | 1 | 2 |
| 12 | 0x64b165 | 0x64b171 | 1 | 1 |
| 13 | 0x64b185 | 0x64b192 | 3 | 2 |
| 14 | 0x64b194 | 0x64b1a4 | 1 | 2 |
| 15 | 0x64b1a6 | 0x64b1a6 | 1 | 1 |
| 16 | 0x64b1a8 | 0x64b1b0 | 3 | 2 |
| 17 | 0x64b1b2 | 0x64b1bc | 1 | 2 |
| 18 | 0x64b1be | 0x64b1c7 | 1 | 2 |
| 19 | 0x64b1c9 | 0x64b1cd | 1 | 2 |
| 20 | 0x64b1cf | 0x64b1d4 | 1 | 2 |
| 21 | 0x64b1d6 | 0x64b1db | 1 | 2 |
| 22 | 0x64b1dd | 0x64b1e2 | 1 | 2 |
| 23 | 0x64b1e4 | 0x64b1e9 | 1 | 2 |
| 24 | 0x64b1eb | 0x64b1f0 | 1 | 2 |
| 25 | 0x64b1f2 | 0x64b1fd | 3 | 2 |
| 26 | 0x64b1ff | 0x64b201 | 1 | 2 |
| 27 | 0x64b26e | 0x64b2ac | 2 | 0 |
| 28 | 0x64b203 | 0x64b20e | 9 | 2 |
| 29 | 0x64b210 | 0x64b221 | 1 | 2 |
| 30 | 0x64b223 | 0x64b238 | 1 | 2 |
| 31 | 0x64b23a | 0x64b25b | 2 | 1 |
| 32 | 0x64b260 | 0x64b26b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar3` | local | 2 |
| `fStack_4` | local | 20 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 20 |
| `psVar2` | local | 1 |
| `psVar4` | local | 12 |
| `uStack_10` | local | 12 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 20 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x616920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x6c22c0, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c21e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x646600, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b080["FUN_0064b080"]
    FUN_00616920_callee["FUN_00616920"]
    FUN_0064b080 -->|"call"| FUN_00616920_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0064b080 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0064b080 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0064b080 -->|"call"| FUN_0053fb70_callee
    FUN_006c22c0_callee["FUN_006c22c0"]
    FUN_0064b080 -->|"call"| FUN_006c22c0_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_0064b080 -->|"call"| FUN_00540670_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0064b080 -->|"call"| FUN_006c2250_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0064b080 -->|"call"| FUN_006c2250_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0064b080 -->|"call"| FUN_006c2250_callee
    FUN_006c21e0_callee["FUN_006c21e0"]
    FUN_0064b080 -->|"call"| FUN_006c21e0_callee
    FUN_00646600_callee["FUN_00646600"]
    FUN_0064b080 -->|"call"| FUN_00646600_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0064b080 -->|"call"| FUN_004d3aa0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064b080 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00616920` | `—` | `0x616920` | `0x64b0b3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64b14a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x64b167` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x64b175` | No | No |  |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x64b19a` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x64b1c0` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x64b21a` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x64b230` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x64b247` | No | No |  |
| `FUN_006c21e0` | `—` | `0x6c21e0` | `0x64b25b` | No | No |  |
| `FUN_00646600` | `—` | `0x646600` | `0x64b27a` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x64b28d` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64b2a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64dad8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
