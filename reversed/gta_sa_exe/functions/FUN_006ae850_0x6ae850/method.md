# Function: `FUN_006ae850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae850` |
| **Signature** | `undefined FUN_006ae850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae850\n0x6ae862"]
    BB1["Block 1\n0x6ae868\n0x6ae871"]
    BB2["Block 2\n0x6ae877\n0x6ae88b"]
    BB3["Block 3\n0x6ae891\n0x6ae8a6"]
    BB4["Block 4\n0x6ae8ac\n0x6ae9be"]
    BB5["Block 5\n0x6af0fa\n0x6af102"]
    BB6["Block 6\n0x6af0fa\n0x6af102"]
    BB7["Block 7\n0x6ae9bf\n0x6ae9c3"]
    BB8["Block 8\n0x6af0fa\n0x6af102"]
    BB9["Block 9\n0x6ae9c9\n0x6ae9cd"]
    BB10["Block 10\n0x6af0fa\n0x6af102"]
    BB11["Block 11\n0x6ae9d3\n0x6ae9da"]
    BB12["Block 12\n0x6af0fa\n0x6af102"]
    BB13["Block 13\n0x6ae9e0\n0x6ae9e8"]
    BB14["Block 14\n0x6af0fa\n0x6af102"]
    BB15["Block 15\n0x6ae9ee\n0x6ae9f5"]
    BB16["Block 16\n0x6af0fa\n0x6af102"]
    BB17["Block 17\n0x6ae9fb\n0x6aea0a"]
    BB18["Block 18\n0x6af0fa\n0x6af102"]
    BB19["Block 19\n0x6aea10\n0x6aea25"]
    BB20["Block 20\n0x6aeb8b\n0x6aebd9"]
    BB21["Block 21\n0x6aea2b\n0x6aeab8"]
    BB22["Block 22\n0x6aeac2\n0x6aead7"]
    BB23["Block 23\n0x6aead9\n0x6aead9"]
    BB24["Block 24\n0x6aeaba\n0x6aeac0"]
    BB25["Block 25\n0x6aeadf\n0x6aeb00"]
    BB26["Block 26\n0x6aeb12\n0x6aeb21"]
    BB27["Block 27\n0x6aeb23\n0x6aeb2b"]
    BB28["Block 28\n0x6aeb02\n0x6aeb10"]
    BB29["Block 29\n0x6aeb2f\n0x6aeb58"]
    BB30["Block 30\n0x6aebdf\n0x6aebdf"]
    BB31["Block 31\n0x6aeb62\n0x6aeb71"]
    BB32["Block 32\n0x6aeb73\n0x6aeb7d"]
    BB33["Block 33\n0x6aebe5\n0x6aebe5"]
    BB34["Block 34\n0x6aeb7f\n0x6aeb89"]
    BB35["Block 35\n0x6aebeb\n0x6aec02"]
    BB36["Block 36\n0x6aec0c\n0x6aec17"]
    BB37["Block 37\n0x6aec19\n0x6aec1f"]
    BB38["Block 38\n0x6aec04\n0x6aec0a"]
    BB39["Block 39\n0x6aec25\n0x6aec25"]
    BB40["Block 40\n0x6aec2b\n0x6aec3c"]
    BB41["Block 41\n0x6aec4e\n0x6aec5f"]
    BB42["Block 42\n0x6aec61\n0x6aec72"]
    BB43["Block 43\n0x6aec95\n0x6aecd3"]
    BB44["Block 44\n0x6aecd5\n0x6aecdb"]
    BB45["Block 45\n0x6aec74\n0x6aec85"]
    BB46["Block 46\n0x6aec87\n0x6aec93"]
    BB47["Block 47\n0x6aec3e\n0x6aec49"]
    BB48["Block 48\n0x6aecdf\n0x6aece9"]
    BB49["Block 49\n0x6aecef\n0x6aed16"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae850 | 0x6ae862 | 0 | 2 |
| 1 | 0x6ae868 | 0x6ae871 | 1 | 2 |
| 2 | 0x6ae877 | 0x6ae88b | 1 | 2 |
| 3 | 0x6ae891 | 0x6ae8a6 | 1 | 2 |
| 4 | 0x6ae8ac | 0x6ae9be | 1 | 0 |
| 5 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 6 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 7 | 0x6ae9bf | 0x6ae9c3 | 2 | 2 |
| 8 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 9 | 0x6ae9c9 | 0x6ae9cd | 1 | 2 |
| 10 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 11 | 0x6ae9d3 | 0x6ae9da | 1 | 2 |
| 12 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 13 | 0x6ae9e0 | 0x6ae9e8 | 1 | 2 |
| 14 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 15 | 0x6ae9ee | 0x6ae9f5 | 1 | 2 |
| 16 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 17 | 0x6ae9fb | 0x6aea0a | 1 | 2 |
| 18 | 0x6af0fa | 0x6af102 | 1 | 0 |
| 19 | 0x6aea10 | 0x6aea25 | 1 | 2 |
| 20 | 0x6aeb8b | 0x6aebd9 | 1 | 1 |
| 21 | 0x6aea2b | 0x6aeab8 | 1 | 2 |
| 22 | 0x6aeac2 | 0x6aead7 | 1 | 2 |
| 23 | 0x6aead9 | 0x6aead9 | 1 | 1 |
| 24 | 0x6aeaba | 0x6aeac0 | 1 | 1 |
| 25 | 0x6aeadf | 0x6aeb00 | 3 | 2 |
| 26 | 0x6aeb12 | 0x6aeb21 | 1 | 2 |
| 27 | 0x6aeb23 | 0x6aeb2b | 1 | 1 |
| 28 | 0x6aeb02 | 0x6aeb10 | 1 | 1 |
| 29 | 0x6aeb2f | 0x6aeb58 | 3 | 2 |
| 30 | 0x6aebdf | 0x6aebdf | 2 | 1 |
| 31 | 0x6aeb62 | 0x6aeb71 | 1 | 2 |
| 32 | 0x6aeb73 | 0x6aeb7d | 1 | 1 |
| 33 | 0x6aebe5 | 0x6aebe5 | 2 | 1 |
| 34 | 0x6aeb7f | 0x6aeb89 | 1 | 1 |
| 35 | 0x6aebeb | 0x6aec02 | 2 | 2 |
| 36 | 0x6aec0c | 0x6aec17 | 1 | 2 |
| 37 | 0x6aec19 | 0x6aec1f | 1 | 1 |
| 38 | 0x6aec04 | 0x6aec0a | 1 | 1 |
| 39 | 0x6aec25 | 0x6aec25 | 2 | 1 |
| 40 | 0x6aec2b | 0x6aec3c | 2 | 2 |
| 41 | 0x6aec4e | 0x6aec5f | 1 | 2 |
| 42 | 0x6aec61 | 0x6aec72 | 1 | 2 |
| 43 | 0x6aec95 | 0x6aecd3 | 2 | 2 |
| 44 | 0x6aecd5 | 0x6aecdb | 1 | 1 |
| 45 | 0x6aec74 | 0x6aec85 | 1 | 2 |
| 46 | 0x6aec87 | 0x6aec93 | 1 | 1 |
| 47 | 0x6aec3e | 0x6aec49 | 1 | 1 |
| 48 | 0x6aecdf | 0x6aece9 | 5 | 2 |
| 49 | 0x6aecef | 0x6aed16 | 1 | 2 |
| 50 | 0x6aed1c | 0x6aed76 | 1 | 2 |
| 51 | 0x6aee2b | 0x6aeeaa | 1 | 1 |
| 52 | 0x6aed7c | 0x6aeda2 | 1 | 2 |
| 53 | 0x6aeda9 | 0x6aeda9 | 1 | 1 |
| 54 | 0x6aeda4 | 0x6aeda7 | 1 | 1 |
| 55 | 0x6aedac | 0x6aee26 | 2 | 1 |
| 56 | 0x6aeead | 0x6aeeb2 | 2 | 2 |
| 57 | 0x6aeeb9 | 0x6aeeb9 | 1 | 1 |
| 58 | 0x6aeeb4 | 0x6aeeb7 | 1 | 1 |
| 59 | 0x6aeebc | 0x6aefe4 | 2 | 2 |
| 60 | 0x6aefea | 0x6af085 | 1 | 1 |
| 61 | 0x6af0ab | 0x6af0f5 | 2 | 1 |
| 62 | 0x6af0fa | 0x6af102 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_58` | local | 30 |
| `cVar3` | local | 1 |
| `fStack_24` | local | 25 |
| `fStack_28` | local | 25 |
| `fStack_2c` | local | 25 |
| `fStack_30` | local | 2 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `fStack_3c` | local | 8 |
| `fStack_5c` | local | 24 |
| `fStack_60` | local | 24 |
| `fStack_64` | local | 24 |
| `fStack_68` | local | 8 |
| `fStack_6c` | local | 8 |
| `fStack_70` | local | 8 |
| `fStack_74` | local | 32 |
| `fStack_78` | local | 32 |
| `fStack_7c` | local | 32 |
| `fStack_80` | local | 28 |
| `fStack_84` | local | 39 |
| `fStack_88` | local | 39 |
| `fStack_8c` | local | 39 |
| `fVar1` | local | 1 |
| `fVar10` | local | 14 |
| `fVar11` | local | 3 |
| `fVar2` | local | 10 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 6 |
| `puVar9` | local | 1 |
| `sVar4` | local | 4 |
| `uVar7` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53ffe0, 8) |
| call_arg | callee: (ram, 0x73b430, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x73a3e0, 8) |
| call_arg | callee: (ram, 0x506f40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fc50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x420800, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53ffe0, 8) |
| global_write | addr: (unique, 0x100007ea, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006ae850["FUN_006ae850"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006ae850
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ae850 -->|"call"| FUN_0053fb70_callee
    FUN_0053ffe0_callee["FUN_0053ffe0"]
    FUN_006ae850 -->|"call"| FUN_0053ffe0_callee
    FUN_0073b430_callee["FUN_0073b430"]
    FUN_006ae850 -->|"call"| FUN_0073b430_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ae850 -->|"call"| FUN_0059c890_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_006ae850 -->|"call"| FUN_0073fb10_callee
    FUN_0073a3e0_callee["FUN_0073a3e0"]
    FUN_006ae850 -->|"call"| FUN_0073a3e0_callee
    FUN_00506f40_callee["FUN_00506f40"]
    FUN_006ae850 -->|"call"| FUN_00506f40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006ae850 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006ae850 -->|"call"| FUN_00609560_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006ae850 -->|"call"| FUN_0059c810_callee
    None_callee[""]
    FUN_006ae850 -->|"call"| None_callee
    None_callee[""]
    FUN_006ae850 -->|"call"| None_callee
    FUN_0053fc50_callee["FUN_0053fc50"]
    FUN_006ae850 -->|"call"| FUN_0053fc50_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006ae850 -->|"call"| FUN_0053fc10_callee
    None_callee[""]
    FUN_006ae850 -->|"call"| None_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_006ae850 -->|"call"| FUN_00420800_callee
    FUN_0053ffe0_callee["FUN_0053ffe0"]
    FUN_006ae850 -->|"call"| FUN_0053ffe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ae879` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6ae883` | No | No |  |
| `FUN_0073b430` | `—` | `0x73b430` | `0x6ae8b7` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ae90e` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x6ae96a` | No | No |  |
| `FUN_0073a3e0` | `—` | `0x73a3e0` | `0x6ae993` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x6ae9a5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6ae9ee` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6aea01` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6aea53` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6aea6f` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6aea97` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x6aeb8d` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6aebbd` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6aec9c` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6aecac` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6aece1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6aed29` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6aed40` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6aed4c` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6aed52` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x6aed7d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6aedb7` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6aedeb` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6aee14` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6aee21` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6aee34` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6aee47` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6aeea5` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6aeec7` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aef01` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x6aef37` | No | No |  |
| `thunk_FUN_0040a181` | `—` | `0x73d1e0` | `0x6aef92` | No | Yes | FUN_0040a181 |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6aefcc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6af0af` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6af0ba` | No | No |  |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` | `0x6af0f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2028` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
