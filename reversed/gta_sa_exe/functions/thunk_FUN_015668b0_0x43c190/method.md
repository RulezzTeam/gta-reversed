# Function: `thunk_FUN_015668b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c190` |
| **Signature** | `undefined thunk_FUN_015668b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015668b0` @ `0x15668b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x43c190\n0x15668b8"]
    BB1["Block 1\n0x15668be\n0x15668c3"]
    BB2["Block 2\n0x15668c9\n0x15668e2"]
    BB3["Block 3\n0x15668e8\n0x15668f9"]
    BB4["Block 4\n0x15668ff\n0x1566903"]
    BB5["Block 5\n0x1566905\n0x1566910"]
    BB6["Block 6\n0x1566916\n0x1566929"]
    BB7["Block 7\n0x156692f\n0x1566942"]
    BB8["Block 8\n0x1566c6a\n0x1566c6f"]
    BB9["Block 9\n0x1566c71\n0x1566c9d"]
    BB10["Block 10\n0x1566ca0\n0x1566caf"]
    BB11["Block 11\n0x1566cb1\n0x1566cda"]
    BB12["Block 12\n0x1566cdf\n0x1566cee"]
    BB13["Block 13\n0x1566cf0\n0x1566cfc"]
    BB14["Block 14\n0x1566cff\n0x1566d0c"]
    BB15["Block 15\n0x1566948\n0x1566958"]
    BB16["Block 16\n0x156695e\n0x1566964"]
    BB17["Block 17\n0x1566966\n0x1566969"]
    BB18["Block 18\n0x156696b\n0x156696d"]
    BB19["Block 19\n0x1566973\n0x1566996"]
    BB20["Block 20\n0x156699c\n0x15669ab"]
    BB21["Block 21\n0x1566ac7\n0x1566af1"]
    BB22["Block 22\n0x15669b1\n0x15669b6"]
    BB23["Block 23\n0x15669b8\n0x15669ca"]
    BB24["Block 24\n0x15669d0\n0x15669d8"]
    BB25["Block 25\n0x15669da\n0x15669df"]
    BB26["Block 26\n0x15669e0\n0x15669e6"]
    BB27["Block 27\n0x15669e8\n0x1566a10"]
    BB28["Block 28\n0x1566a13\n0x1566a22"]
    BB29["Block 29\n0x1566a24\n0x1566a52"]
    BB30["Block 30\n0x1566a57\n0x1566a66"]
    BB31["Block 31\n0x1566a68\n0x1566a85"]
    BB32["Block 32\n0x1566a88\n0x1566aa6"]
    BB33["Block 33\n0x1566aac\n0x1566c5b"]
    BB34["Block 34\n0x1566c5e\n0x1566c65"]
    BB35["Block 35\n0x1566d0f\n0x1566d1c"]
    BB36["Block 36\n0x1566d1e\n0x1566d2e"]
    BB37["Block 37\n0x1566d30\n0x1566d38"]
    BB38["Block 38\n0x1566d40\n0x1566d41"]
    BB39["Block 39\n0x1566d40\n0x1566d41"]
    BB40["Block 40\n0x1566d39\n0x1566d41"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB40
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB40
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB35
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c190 | 0x15668b8 | 0 | 2 |
| 1 | 0x15668be | 0x15668c3 | 1 | 2 |
| 2 | 0x15668c9 | 0x15668e2 | 1 | 2 |
| 3 | 0x15668e8 | 0x15668f9 | 1 | 2 |
| 4 | 0x15668ff | 0x1566903 | 1 | 2 |
| 5 | 0x1566905 | 0x1566910 | 1 | 2 |
| 6 | 0x1566916 | 0x1566929 | 1 | 2 |
| 7 | 0x156692f | 0x1566942 | 1 | 2 |
| 8 | 0x1566c6a | 0x1566c6f | 4 | 2 |
| 9 | 0x1566c71 | 0x1566c9d | 1 | 1 |
| 10 | 0x1566ca0 | 0x1566caf | 2 | 2 |
| 11 | 0x1566cb1 | 0x1566cda | 1 | 1 |
| 12 | 0x1566cdf | 0x1566cee | 2 | 2 |
| 13 | 0x1566cf0 | 0x1566cfc | 1 | 1 |
| 14 | 0x1566cff | 0x1566d0c | 2 | 1 |
| 15 | 0x1566948 | 0x1566958 | 2 | 2 |
| 16 | 0x156695e | 0x1566964 | 1 | 2 |
| 17 | 0x1566966 | 0x1566969 | 1 | 2 |
| 18 | 0x156696b | 0x156696d | 1 | 2 |
| 19 | 0x1566973 | 0x1566996 | 3 | 2 |
| 20 | 0x156699c | 0x15669ab | 1 | 2 |
| 21 | 0x1566ac7 | 0x1566af1 | 2 | 0 |
| 22 | 0x15669b1 | 0x15669b6 | 1 | 2 |
| 23 | 0x15669b8 | 0x15669ca | 1 | 1 |
| 24 | 0x15669d0 | 0x15669d8 | 2 | 2 |
| 25 | 0x15669da | 0x15669df | 1 | 1 |
| 26 | 0x15669e0 | 0x15669e6 | 2 | 2 |
| 27 | 0x15669e8 | 0x1566a10 | 1 | 1 |
| 28 | 0x1566a13 | 0x1566a22 | 2 | 2 |
| 29 | 0x1566a24 | 0x1566a52 | 1 | 1 |
| 30 | 0x1566a57 | 0x1566a66 | 2 | 2 |
| 31 | 0x1566a68 | 0x1566a85 | 1 | 1 |
| 32 | 0x1566a88 | 0x1566aa6 | 2 | 2 |
| 33 | 0x1566aac | 0x1566c5b | 1 | 1 |
| 34 | 0x1566c5e | 0x1566c65 | 2 | 1 |
| 35 | 0x1566d0f | 0x1566d1c | 4 | 2 |
| 36 | 0x1566d1e | 0x1566d2e | 1 | 2 |
| 37 | 0x1566d30 | 0x1566d38 | 1 | 0 |
| 38 | 0x1566d40 | 0x1566d41 | 1 | 0 |
| 39 | 0x1566d40 | 0x1566d41 | 1 | 0 |
| 40 | 0x1566d39 | 0x1566d41 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `iVar11` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar5` | local | 4 |
| `pcVar6` | local | 3 |
| `puVar7` | local | 3 |
| `sVar1` | local | 1 |
| `uVar10` | local | 2 |
| `uVar3` | local | 6 |
| `uVar4` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x43ac40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541200, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5411d0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541200, 8) |
| call_arg | callee: (ram, 0x69dd30, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f1e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x43a810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015668b0["thunk_FUN_015668b0"]
    FUN_0156d7c0_caller["FUN_0156d7c0"]
    FUN_0156d7c0_caller --> thunk_FUN_015668b0
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    FUN_0043ac40_callee["FUN_0043ac40"]
    thunk_FUN_015668b0 -->|"call"| FUN_0043ac40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    thunk_FUN_015668b0 -->|"call"| FUN_0053fb70_callee
    FUN_00541200_callee["FUN_00541200"]
    thunk_FUN_015668b0 -->|"call"| FUN_00541200_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    thunk_FUN_015668b0 -->|"call"| FUN_0053fb70_callee
    FUN_005411d0_callee["FUN_005411d0"]
    thunk_FUN_015668b0 -->|"call"| FUN_005411d0_callee
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    thunk_FUN_015668b0 -->|"call"| FUN_0053fb70_callee
    FUN_00541200_callee["FUN_00541200"]
    thunk_FUN_015668b0 -->|"call"| FUN_00541200_callee
    FUN_0069dd30_callee["FUN_0069dd30"]
    thunk_FUN_015668b0 -->|"call"| FUN_0069dd30_callee
    FUN_006a0050_callee["FUN_006a0050"]
    thunk_FUN_015668b0 -->|"call"| FUN_006a0050_callee
    FUN_0069f1e0_callee["FUN_0069f1e0"]
    thunk_FUN_015668b0 -->|"call"| FUN_0069f1e0_callee
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015668b0 -->|"call"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_015668b0 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d7c0` | `—` | `0x156d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15668d8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15668d8` | No | No |  |
| `FUN_0043ac40` | `—` | `0x43ac40` | `0x15668db` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x1566918` | No | No |  |
| `FUN_00541200` | `—` | `0x541200` | `0x1566922` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x1566931` | No | No |  |
| `FUN_005411d0` | `—` | `0x5411d0` | `0x156693b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1566982` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1566982` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x1566985` | No | No |  |
| `FUN_00541200` | `—` | `0x541200` | `0x156698f` | No | No |  |
| `FUN_0069dd30` | `—` | `0x69dd30` | `0x15669b8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x1566a05` | No | No |  |
| `FUN_0069f1e0` | `—` | `0x69f1e0` | `0x1566a0b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1566a34` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1566a34` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1566a48` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x1566a52` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1566a6a` | No | No |  |
| `thunk_FUN_01561cc0` | `—` | `0x43a810` | `0x1566a80` | No | Yes | FUN_01561cc0 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x1566ac9` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1566ae6` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1566ae6` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x1566c50` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x1566c56` | No | No |  |
| `FUN_0069dd30` | `—` | `0x69dd30` | `0x1566c71` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x1566c92` | No | No |  |
| `FUN_0069f1e0` | `—` | `0x69f1e0` | `0x1566c98` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1566cd1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1566cd1` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x1566cda` | No | No |  |
| `thunk_FUN_01561cc0` | `—` | `0x43a810` | `0x1566cf7` | No | Yes | FUN_01561cc0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d813` | FUN_0156d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15668b0` | FUN_015668b0 | thunk_FUN_015668b0 | — | UNCONDITIONAL_JUMP | No | Yes |
