# Function: `FUN_00587143`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587143` |
| **Signature** | `undefined FUN_00587143(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x587143\n0x5871dd"]
    BB1["Block 1\n0x5871df\n0x5871e4"]
    BB2["Block 2\n0x5871e9\n0x5871f3"]
    BB3["Block 3\n0x5871f5\n0x5871f7"]
    BB4["Block 4\n0x5871fd\n0x587244"]
    BB5["Block 5\n0x587246\n0x587255"]
    BB6["Block 6\n0x587257\n0x58725e"]
    BB7["Block 7\n0x587264\n0x58726b"]
    BB8["Block 8\n0x587271\n0x58727f"]
    BB9["Block 9\n0x587285\n0x587292"]
    BB10["Block 10\n0x587298\n0x58729a"]
    BB11["Block 11\n0x587790\n0x58779c"]
    BB12["Block 12\n0x587bac\n0x587bae"]
    BB13["Block 13\n0x587bb0\n0x587bbf"]
    BB14["Block 14\n0x587bc1\n0x587bde"]
    BB15["Block 15\n0x5877a2\n0x5877a4"]
    BB16["Block 16\n0x5877aa\n0x5877b2"]
    BB17["Block 17\n0x5877b4\n0x5877bb"]
    BB18["Block 18\n0x5877c1\n0x5877c7"]
    BB19["Block 19\n0x5878ae\n0x5878b0"]
    BB20["Block 20\n0x587b02\n0x587b2c"]
    BB21["Block 21\n0x587b35\n0x587b4d"]
    BB22["Block 22\n0x587b4f\n0x587b4f"]
    BB23["Block 23\n0x587b2e\n0x587b33"]
    BB24["Block 24\n0x587b54\n0x587b81"]
    BB25["Block 25\n0x5878b6\n0x5878b8"]
    BB26["Block 26\n0x5878be\n0x5878dd"]
    BB27["Block 27\n0x5878df\n0x5878ee"]
    BB28["Block 28\n0x5878f0\n0x587956"]
    BB29["Block 29\n0x587959\n0x5879af"]
    BB30["Block 30\n0x587a5f\n0x587a66"]
    BB31["Block 31\n0x587be1\n0x587be8"]
    BB32["Block 32\n0x587a6c\n0x587afd"]
    BB33["Block 33\n0x5879b5\n0x5879cc"]
    BB34["Block 34\n0x5879ce\n0x5879d8"]
    BB35["Block 35\n0x5879dc\n0x587a5a"]
    BB36["Block 36\n0x5877cd\n0x5877ec"]
    BB37["Block 37\n0x5877f2\n0x5877f4"]
    BB38["Block 38\n0x587b8d\n0x587b8f"]
    BB39["Block 39\n0x587b91\n0x587b93"]
    BB40["Block 40\n0x587b95\n0x587bab"]
    BB41["Block 41\n0x587be1\n0x587be8"]
    BB42["Block 42\n0x587be1\n0x587be8"]
    BB43["Block 43\n0x5877fa\n0x5878a9"]
    BB44["Block 44\n0x587b84\n0x587b84"]
    BB45["Block 45\n0x5872a0\n0x5872a6"]
    BB46["Block 46\n0x5872ac\n0x5872b3"]
    BB47["Block 47\n0x5872b5\n0x5872d4"]
    BB48["Block 48\n0x5872da\n0x5872e8"]
    BB49["Block 49\n0x5872ea\n0x5872ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB45
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB44
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB44
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587143 | 0x5871dd | 0 | 2 |
| 1 | 0x5871df | 0x5871e4 | 1 | 1 |
| 2 | 0x5871e9 | 0x5871f3 | 2 | 2 |
| 3 | 0x5871f5 | 0x5871f7 | 1 | 2 |
| 4 | 0x5871fd | 0x587244 | 2 | 2 |
| 5 | 0x587246 | 0x587255 | 1 | 2 |
| 6 | 0x587257 | 0x58725e | 1 | 2 |
| 7 | 0x587264 | 0x58726b | 3 | 2 |
| 8 | 0x587271 | 0x58727f | 1 | 2 |
| 9 | 0x587285 | 0x587292 | 1 | 2 |
| 10 | 0x587298 | 0x58729a | 1 | 2 |
| 11 | 0x587790 | 0x58779c | 4 | 2 |
| 12 | 0x587bac | 0x587bae | 1 | 2 |
| 13 | 0x587bb0 | 0x587bbf | 1 | 2 |
| 14 | 0x587bc1 | 0x587bde | 1 | 1 |
| 15 | 0x5877a2 | 0x5877a4 | 1 | 2 |
| 16 | 0x5877aa | 0x5877b2 | 1 | 2 |
| 17 | 0x5877b4 | 0x5877bb | 1 | 2 |
| 18 | 0x5877c1 | 0x5877c7 | 2 | 2 |
| 19 | 0x5878ae | 0x5878b0 | 1 | 2 |
| 20 | 0x587b02 | 0x587b2c | 1 | 2 |
| 21 | 0x587b35 | 0x587b4d | 1 | 2 |
| 22 | 0x587b4f | 0x587b4f | 1 | 1 |
| 23 | 0x587b2e | 0x587b33 | 1 | 1 |
| 24 | 0x587b54 | 0x587b81 | 3 | 1 |
| 25 | 0x5878b6 | 0x5878b8 | 1 | 2 |
| 26 | 0x5878be | 0x5878dd | 1 | 2 |
| 27 | 0x5878df | 0x5878ee | 1 | 2 |
| 28 | 0x5878f0 | 0x587956 | 1 | 1 |
| 29 | 0x587959 | 0x5879af | 4 | 2 |
| 30 | 0x587a5f | 0x587a66 | 1 | 2 |
| 31 | 0x587be1 | 0x587be8 | 1 | 0 |
| 32 | 0x587a6c | 0x587afd | 1 | 1 |
| 33 | 0x5879b5 | 0x5879cc | 1 | 2 |
| 34 | 0x5879ce | 0x5879d8 | 1 | 1 |
| 35 | 0x5879dc | 0x587a5a | 2 | 1 |
| 36 | 0x5877cd | 0x5877ec | 1 | 2 |
| 37 | 0x5877f2 | 0x5877f4 | 1 | 2 |
| 38 | 0x587b8d | 0x587b8f | 1 | 2 |
| 39 | 0x587b91 | 0x587b93 | 1 | 2 |
| 40 | 0x587b95 | 0x587bab | 1 | 0 |
| 41 | 0x587be1 | 0x587be8 | 1 | 0 |
| 42 | 0x587be1 | 0x587be8 | 1 | 0 |
| 43 | 0x5877fa | 0x5878a9 | 1 | 1 |
| 44 | 0x587b84 | 0x587b84 | 5 | 0 |
| 45 | 0x5872a0 | 0x5872a6 | 1 | 2 |
| 46 | 0x5872ac | 0x5872b3 | 1 | 2 |
| 47 | 0x5872b5 | 0x5872d4 | 1 | 2 |
| 48 | 0x5872da | 0x5872e8 | 2 | 2 |
| 49 | 0x5872ea | 0x5872ef | 1 | 1 |
| 50 | 0x5872f3 | 0x5872fa | 2 | 2 |
| 51 | 0x5872fc | 0x587303 | 1 | 2 |
| 52 | 0x587309 | 0x587333 | 2 | 2 |
| 53 | 0x587627 | 0x58763a | 1 | 2 |
| 54 | 0x58767e | 0x58769a | 1 | 2 |
| 55 | 0x58769c | 0x587712 | 1 | 0 |
| 56 | 0x587713 | 0x58778f | 1 | 0 |
| 57 | 0x58763c | 0x587643 | 1 | 2 |
| 58 | 0x587649 | 0x58767d | 1 | 0 |
| 59 | 0x587339 | 0x587340 | 1 | 2 |
| 60 | 0x587346 | 0x58737a | 1 | 0 |
| 61 | 0x587be1 | 0x587be8 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar3` | local | 1 |
| `fVar1` | local | 5 |
| `fVar8` | local | 2 |
| `iVar5` | local | 1 |
| `in_stack_00000014` | local | 8 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 51 |
| `in_stack_00000024` | local | 50 |
| `in_stack_00000028` | local | 52 |
| `in_stack_0000002c` | local | 52 |
| `in_stack_00000030` | local | 50 |
| `in_stack_00000034` | local | 50 |
| `in_stack_00000038` | local | 50 |
| `in_stack_00000040` | local | 50 |
| `in_stack_00000044` | local | 50 |
| `in_stack_00000048` | local | 50 |
| `in_stack_00000050` | local | 52 |
| `in_stack_00000054` | local | 50 |
| `puVar6` | local | 5 |
| `uVar4` | local | 1 |
| `uVar7` | local | 12 |
| `uVar9` | local | 4 |
| `unaff_BL` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584770, 8) |
| call_arg | callee: (ram, 0x43ea00, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x441db0, 8) |
| call_arg | callee: (ram, 0x56e400, 8) |
| call_arg | callee: (ram, 0x584070, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x584070, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x584850, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x584850, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727d60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727d60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x584850, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00587143["FUN_00587143"]
    FUN_00405b03_caller["FUN_00405b03"]
    FUN_00405b03_caller --> FUN_00587143
    FUN_00584770_callee["FUN_00584770"]
    FUN_00587143 -->|"call"| FUN_00584770_callee
    FUN_0043ea00_callee["FUN_0043ea00"]
    FUN_00587143 -->|"call"| FUN_0043ea00_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00587143 -->|"call"| FUN_00583530_callee
    thunk_FUN_005832f5_callee["thunk_FUN_005832f5"]
    FUN_00587143 -->|"call"| thunk_FUN_005832f5_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00587143 -->|"call"| FUN_00583480_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587143 -->|"call"| FUN_0056e0d0_callee
    FUN_00441db0_callee["FUN_00441db0"]
    FUN_00587143 -->|"call"| FUN_00441db0_callee
    FUN_0056e400_callee["FUN_0056e400"]
    FUN_00587143 -->|"call"| FUN_0056e400_callee
    FUN_00584070_callee["FUN_00584070"]
    FUN_00587143 -->|"call"| FUN_00584070_callee
    FUN_00584070_callee["FUN_00584070"]
    FUN_00587143 -->|"call"| FUN_00584070_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00587143 -->|"call"| FUN_007170c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587143 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587143 -->|"call"| FUN_00821b40_callee
    FUN_00584850_callee["FUN_00584850"]
    FUN_00587143 -->|"call"| FUN_00584850_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00587143 -->|"call"| FUN_007170c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587143 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587143 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b03` | `—` | `0x405b03` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584770` | `—` | `0x584770` | `0x587160` | No | No |  |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x5871e4` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x587217` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x587221` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x587234` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587275` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x5872ea` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x587318` | No | No |  |
| `FUN_00584070` | `—` | `0x584070` | `0x58736b` | No | No |  |
| `FUN_00584070` | `—` | `0x584070` | `0x58766e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5876ae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5876c8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5876e0` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x587703` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x587725` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58773f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587757` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x587780` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x587840` | No | No |  |
| `FUN_00727d60` | `—` | `0x727d60` | `0x587850` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x587882` | No | No |  |
| `FUN_00727d60` | `—` | `0x727d60` | `0x5878a1` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x587908` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587922` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58793a` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x587951` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x587985` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x58798f` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5879a0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5879f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587a0e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587a26` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x587a49` | No | No |  |
| `FUN_005859f0` | `—` | `0x5859f0` | `0x587a52` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x587a84` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587a9e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x587ab6` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x587af5` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x587b11` | No | No |  |
| `FUN_00584070` | `—` | `0x584070` | `0x587b7c` | No | No |  |
| `thunk_FUN_00587b89` | `—` | `0x401418` | `0x587b84` | No | Yes | FUN_00587b89 |
| `FUN_005859f0` | `—` | `0x5859f0` | `0x587b9c` | No | No |  |
| `FUN_00583af0` | `—` | `0x583af0` | `0x587bb5` | No | No |  |
| `FUN_00585ff0` | `—` | `0x585ff0` | `0x587bd9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b09` | FUN_00405b03 | — | UNCONDITIONAL_CALL | Yes | Yes |
