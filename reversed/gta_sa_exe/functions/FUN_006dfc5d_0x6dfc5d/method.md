# Function: `FUN_006dfc5d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfc5d` |
| **Signature** | `undefined FUN_006dfc5d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfc5d\n0x6dfc90"]
    BB1["Block 1\n0x6dfc96\n0x6dfc9e"]
    BB2["Block 2\n0x6dfca0\n0x6dfca2"]
    BB3["Block 3\n0x6dfca8\n0x6dfcbc"]
    BB4["Block 4\n0x6dfcc2\n0x6dfcda"]
    BB5["Block 5\n0x6dfce0\n0x6dfd31"]
    BB6["Block 6\n0x6dfd3b\n0x6dfd3b"]
    BB7["Block 7\n0x6dfd41\n0x6dfd58"]
    BB8["Block 8\n0x6dfd5e\n0x6dfd8b"]
    BB9["Block 9\n0x6dfd91\n0x6dfdac"]
    BB10["Block 10\n0x6dfdb2\n0x6dfdba"]
    BB11["Block 11\n0x6dfdbc\n0x6dfdc0"]
    BB12["Block 12\n0x6dfdc2\n0x6dfdd5"]
    BB13["Block 13\n0x6dfddb\n0x6dfddd"]
    BB14["Block 14\n0x6dfde4\n0x6dfde4"]
    BB15["Block 15\n0x6dfddf\n0x6dfde2"]
    BB16["Block 16\n0x6dfde7\n0x6dfdf6"]
    BB17["Block 17\n0x6dfdfd\n0x6dfdfd"]
    BB18["Block 18\n0x6dfdf8\n0x6dfdfb"]
    BB19["Block 19\n0x6dfe00\n0x6dfe85"]
    BB20["Block 20\n0x6dfe87\n0x6dfe90"]
    BB21["Block 21\n0x6dfe92\n0x6dfee1"]
    BB22["Block 22\n0x6dfee5\n0x6dfeec"]
    BB23["Block 23\n0x6dfeee\n0x6dfef7"]
    BB24["Block 24\n0x6dfef9\n0x6dff2e"]
    BB25["Block 25\n0x6dff33\n0x6e0020"]
    BB26["Block 26\n0x6e0040\n0x6e0046"]
    BB27["Block 27\n0x6e0023\n0x6e0033"]
    BB28["Block 28\n0x6e0036\n0x6e0046"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB28
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfc5d | 0x6dfc90 | 0 | 2 |
| 1 | 0x6dfc96 | 0x6dfc9e | 1 | 2 |
| 2 | 0x6dfca0 | 0x6dfca2 | 1 | 2 |
| 3 | 0x6dfca8 | 0x6dfcbc | 2 | 2 |
| 4 | 0x6dfcc2 | 0x6dfcda | 1 | 2 |
| 5 | 0x6dfce0 | 0x6dfd31 | 1 | 2 |
| 6 | 0x6dfd3b | 0x6dfd3b | 1 | 1 |
| 7 | 0x6dfd41 | 0x6dfd58 | 2 | 2 |
| 8 | 0x6dfd5e | 0x6dfd8b | 1 | 2 |
| 9 | 0x6dfd91 | 0x6dfdac | 1 | 2 |
| 10 | 0x6dfdb2 | 0x6dfdba | 1 | 2 |
| 11 | 0x6dfdbc | 0x6dfdc0 | 1 | 2 |
| 12 | 0x6dfdc2 | 0x6dfdd5 | 2 | 2 |
| 13 | 0x6dfddb | 0x6dfddd | 2 | 2 |
| 14 | 0x6dfde4 | 0x6dfde4 | 1 | 1 |
| 15 | 0x6dfddf | 0x6dfde2 | 1 | 1 |
| 16 | 0x6dfde7 | 0x6dfdf6 | 2 | 2 |
| 17 | 0x6dfdfd | 0x6dfdfd | 1 | 1 |
| 18 | 0x6dfdf8 | 0x6dfdfb | 1 | 1 |
| 19 | 0x6dfe00 | 0x6dfe85 | 2 | 2 |
| 20 | 0x6dfe87 | 0x6dfe90 | 1 | 2 |
| 21 | 0x6dfe92 | 0x6dfee1 | 1 | 1 |
| 22 | 0x6dfee5 | 0x6dfeec | 3 | 2 |
| 23 | 0x6dfeee | 0x6dfef7 | 1 | 2 |
| 24 | 0x6dfef9 | 0x6dff2e | 1 | 1 |
| 25 | 0x6dff33 | 0x6e0020 | 3 | 0 |
| 26 | 0x6e0040 | 0x6e0046 | 1 | 0 |
| 27 | 0x6e0023 | 0x6e0033 | 3 | 0 |
| 28 | 0x6e0036 | 0x6e0046 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar5` | local | 3 |
| `fStack0000000c` | local | 26 |
| `fStack00000010` | local | 26 |
| `fStack00000014` | local | 26 |
| `fStack00000024` | local | 26 |
| `fStack00000028` | local | 26 |
| `fStack0000002c` | local | 26 |
| `fVar11` | local | 3 |
| `fVar3` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `in_stack_00000018` | local | 28 |
| `in_stack_0000001c` | local | 28 |
| `in_stack_00000020` | local | 28 |
| `in_stack_00000030` | local | 28 |
| `in_stack_00000034` | local | 28 |
| `in_stack_00000038` | local | 28 |
| `in_stack_0000003c` | local | 27 |
| `in_stack_00000040` | local | 27 |
| `in_stack_00000044` | local | 27 |
| `in_stack_00000048` | local | 26 |
| `in_stack_0000004c` | local | 26 |
| `in_stack_00000050` | local | 26 |
| `in_stack_00000054` | local | 26 |
| `in_stack_00000058` | local | 26 |
| `in_stack_0000005c` | local | 26 |
| `in_stack_00000060` | local | 26 |
| `in_stack_00000064` | local | 26 |
| `in_stack_00000068` | local | 26 |
| `in_stack_0000007c` | local | 26 |
| `in_stack_00000080` | local | 26 |
| `pfVar8` | local | 1 |
| `piVar10` | local | 3 |
| `puVar9` | local | 1 |
| `uVar7` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x6d0af0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006dfc5d["FUN_006dfc5d"]
    FUN_00406886_caller["FUN_00406886"]
    FUN_00406886_caller --> FUN_006dfc5d
    None_callee[""]
    FUN_006dfc5d --->|"indirect"| None_callee
    None_callee[""]
    FUN_006dfc5d --->|"indirect"| None_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006dfc5d -->|"call"| FUN_0040fdb0_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006dfc5d -->|"call"| FUN_00406d70_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006dfc5d -->|"call"| FUN_00406d70_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006dfc5d -->|"call"| FUN_00542ce0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006dfc5d -->|"call"| FUN_00542ce0_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_006dfc5d -->|"call"| FUN_00420800_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006dfc5d -->|"call"| FUN_0040fe90_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_006dfc5d -->|"call"| FUN_004119d0_callee
    FUN_006d0af0_callee["FUN_006d0af0"]
    FUN_006dfc5d -->|"call"| FUN_006d0af0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006dfc5d -->|"call"| FUN_0040fe90_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006dfc5d -->|"call"| FUN_00406d70_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006dfc5d -->|"call"| FUN_0059c790_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006dfc5d -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006dfc5d -->|"call"| FUN_0059c730_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_006dfc5d -->|"call"| FUN_00406da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406886` | `—` | `0x406886` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6dfcb4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6dfcd2` | Yes | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6dfd99` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6dfdec` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6dfe05` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6dfe2a` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6dfe53` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6dfe9e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dfebb` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x6dfec9` | No | No |  |
| `FUN_006d0af0` | `—` | `0x6d0af0` | `0x6dfef0` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dff21` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6dff2e` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dff43` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6dff67` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6dff9f` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6dffa9` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dffdb` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x6e0015` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0027` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e003a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40688c` | FUN_00406886 | — | UNCONDITIONAL_CALL | Yes | Yes |
