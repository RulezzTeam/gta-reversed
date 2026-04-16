# Function: `FUN_0058b6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b6e0` |
| **Signature** | `undefined FUN_0058b6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x58b6e0\n0x58b6ee"]
    BB1["Block 1\n0x58c03d\n0x58c04e"]
    BB2["Block 2\n0x58b6f4\n0x58b717"]
    BB3["Block 3\n0x58b71d\n0x58b72a"]
    BB4["Block 4\n0x58b826\n0x58b82c"]
    BB5["Block 5\n0x58b731\n0x58b824"]
    BB6["Block 6\n0x58b836\n0x58b84a"]
    BB7["Block 7\n0x58b84d\n0x58b85e"]
    BB8["Block 8\n0x58c047\n0x58c04e"]
    BB9["Block 9\n0x58b864\n0x58b86e"]
    BB10["Block 10\n0x58b926\n0x58b95f"]
    BB11["Block 11\n0x58b961\n0x58b981"]
    BB12["Block 12\n0x58b8d4\n0x58b90d"]
    BB13["Block 13\n0x58b90f\n0x58b916"]
    BB14["Block 14\n0x58b918\n0x58b924"]
    BB15["Block 15\n0x58b875\n0x58b87c"]
    BB16["Block 16\n0x58b882\n0x58b8b9"]
    BB17["Block 17\n0x58b8bf\n0x58b8cf"]
    BB18["Block 18\n0x58b984\n0x58b99a"]
    BB19["Block 19\n0x58b99c\n0x58b9b6"]
    BB20["Block 20\n0x58b9b8\n0x58b9d3"]
    BB21["Block 21\n0x58b9d5\n0x58b9dc"]
    BB22["Block 22\n0x58b9de\n0x58b9e9"]
    BB23["Block 23\n0x58b9ef\n0x58b9ff"]
    BB24["Block 24\n0x58ba03\n0x58ba0a"]
    BB25["Block 25\n0x58c047\n0x58c04e"]
    BB26["Block 26\n0x58ba10\n0x58ba82"]
    BB27["Block 27\n0x58bbec\n0x58bbf4"]
    BB28["Block 28\n0x58bbfa\n0x58bbfe"]
    BB29["Block 29\n0x58bc0b\n0x58bc0f"]
    BB30["Block 30\n0x58bc1c\n0x58bc20"]
    BB31["Block 31\n0x58bc11\n0x58bc1a"]
    BB32["Block 32\n0x58bc00\n0x58bc09"]
    BB33["Block 33\n0x58bc25\n0x58bd8a"]
    BB34["Block 34\n0x58bd97\n0x58bdbf"]
    BB35["Block 35\n0x58bd8c\n0x58bd95"]
    BB36["Block 36\n0x58bdc3\n0x58bdd4"]
    BB37["Block 37\n0x58becc\n0x58bfb7"]
    BB38["Block 38\n0x58bdda\n0x58bec7"]
    BB39["Block 39\n0x58bfb8\n0x58c008"]
    BB40["Block 40\n0x58ba88\n0x58ba8f"]
    BB41["Block 41\n0x58ba95\n0x58ba9c"]
    BB42["Block 42\n0x58baa2\n0x58baa9"]
    BB43["Block 43\n0x58baaf\n0x58bae3"]
    BB44["Block 44\n0x58bb04\n0x58bb1d"]
    BB45["Block 45\n0x58bae5\n0x58bb02"]
    BB46["Block 46\n0x58bb1f\n0x58bb86"]
    BB47["Block 47\n0x58bb88\n0x58bb90"]
    BB48["Block 48\n0x58bb92\n0x58bb92"]
    BB49["Block 49\n0x58bb94\n0x58bbe7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB25
    BB9 -->|"switch case"| BB19
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB24
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB40
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b6e0 | 0x58b6ee | 0 | 2 |
| 1 | 0x58c03d | 0x58c04e | 1 | 0 |
| 2 | 0x58b6f4 | 0x58b717 | 1 | 2 |
| 3 | 0x58b71d | 0x58b72a | 1 | 3 |
| 4 | 0x58b826 | 0x58b82c | 1 | 1 |
| 5 | 0x58b731 | 0x58b824 | 1 | 1 |
| 6 | 0x58b836 | 0x58b84a | 3 | 1 |
| 7 | 0x58b84d | 0x58b85e | 2 | 2 |
| 8 | 0x58c047 | 0x58c04e | 1 | 0 |
| 9 | 0x58b864 | 0x58b86e | 1 | 5 |
| 10 | 0x58b926 | 0x58b95f | 1 | 2 |
| 11 | 0x58b961 | 0x58b981 | 1 | 1 |
| 12 | 0x58b8d4 | 0x58b90d | 1 | 2 |
| 13 | 0x58b90f | 0x58b916 | 1 | 2 |
| 14 | 0x58b918 | 0x58b924 | 2 | 1 |
| 15 | 0x58b875 | 0x58b87c | 1 | 2 |
| 16 | 0x58b882 | 0x58b8b9 | 1 | 2 |
| 17 | 0x58b8bf | 0x58b8cf | 1 | 1 |
| 18 | 0x58b984 | 0x58b99a | 6 | 1 |
| 19 | 0x58b99c | 0x58b9b6 | 1 | 2 |
| 20 | 0x58b9b8 | 0x58b9d3 | 1 | 2 |
| 21 | 0x58b9d5 | 0x58b9dc | 1 | 2 |
| 22 | 0x58b9de | 0x58b9e9 | 1 | 2 |
| 23 | 0x58b9ef | 0x58b9ff | 2 | 1 |
| 24 | 0x58ba03 | 0x58ba0a | 7 | 2 |
| 25 | 0x58c047 | 0x58c04e | 1 | 0 |
| 26 | 0x58ba10 | 0x58ba82 | 1 | 2 |
| 27 | 0x58bbec | 0x58bbf4 | 1 | 2 |
| 28 | 0x58bbfa | 0x58bbfe | 1 | 2 |
| 29 | 0x58bc0b | 0x58bc0f | 1 | 2 |
| 30 | 0x58bc1c | 0x58bc20 | 1 | 1 |
| 31 | 0x58bc11 | 0x58bc1a | 1 | 1 |
| 32 | 0x58bc00 | 0x58bc09 | 1 | 1 |
| 33 | 0x58bc25 | 0x58bd8a | 3 | 2 |
| 34 | 0x58bd97 | 0x58bdbf | 1 | 1 |
| 35 | 0x58bd8c | 0x58bd95 | 1 | 1 |
| 36 | 0x58bdc3 | 0x58bdd4 | 2 | 2 |
| 37 | 0x58becc | 0x58bfb7 | 1 | 1 |
| 38 | 0x58bdda | 0x58bec7 | 1 | 1 |
| 39 | 0x58bfb8 | 0x58c008 | 2 | 1 |
| 40 | 0x58ba88 | 0x58ba8f | 1 | 2 |
| 41 | 0x58ba95 | 0x58ba9c | 1 | 2 |
| 42 | 0x58baa2 | 0x58baa9 | 1 | 2 |
| 43 | 0x58baaf | 0x58bae3 | 1 | 2 |
| 44 | 0x58bb04 | 0x58bb1d | 1 | 1 |
| 45 | 0x58bae5 | 0x58bb02 | 1 | 1 |
| 46 | 0x58bb1f | 0x58bb86 | 2 | 2 |
| 47 | 0x58bb88 | 0x58bb90 | 1 | 2 |
| 48 | 0x58bb92 | 0x58bb92 | 1 | 1 |
| 49 | 0x58bb94 | 0x58bbe7 | 3 | 1 |
| 50 | 0x58c00c | 0x58c025 | 2 | 1 |
| 51 | 0x58c028 | 0x58c03c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_10` | local | 1 |
| `fStack_18` | local | 4 |
| `fStack_c` | local | 73 |
| `fVar1` | local | 3 |
| `fVar10` | local | 6 |
| `fVar11` | local | 13 |
| `iVar5` | local | 8 |
| `pcVar12` | local | 4 |
| `puVar7` | local | 6 |
| `puVar8` | local | 2 |
| `sVar4` | local | 1 |
| `uVar3` | local | 1 |
| `uVar6` | local | 10 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69dbd0, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x71a5e0, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x719500, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7195e0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058b6e0["FUN_0058b6e0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058b6e0
    FUN_0069dbd0_callee["FUN_0069dbd0"]
    FUN_0058b6e0 -->|"call"| FUN_0069dbd0_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0058b6e0 -->|"call"| FUN_0069db70_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058b6e0 -->|"call"| FUN_00719610_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058b6e0 -->|"call"| FUN_00719600_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_0058b6e0 -->|"call"| FUN_007194d0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058b6e0 -->|"call"| FUN_00719490_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058b6e0 -->|"call"| FUN_007195c0_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_0058b6e0 -->|"call"| FUN_00719570_callee
    FUN_0071a5e0_callee["FUN_0071a5e0"]
    FUN_0058b6e0 -->|"call"| FUN_0071a5e0_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_0058b6e0 -->|"call"| FUN_007194d0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0058b6e0 -->|"call"| FUN_00506ea0_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0058b6e0 -->|"call"| FUN_0069db70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058b6e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058b6e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058b6e0 -->|"call"| FUN_00821b40_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0058b6e0 -->|"call"| FUN_0069db70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058b6e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `—` | `0x69dbd0` | `0x58b703` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x58b754` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58b75b` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58b761` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58b794` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58b79b` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58b7a4` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58b7aa` | No | No |  |
| `FUN_0071a5e0` | `—` | `0x71a5e0` | `0x58b7e5` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58b80a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x58b81f` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x58b845` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b894` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b8e6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b938` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x58b97c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ba22` | No | No |  |
| `FUN_00719500` | `—` | `0x719500` | `0x58ba3a` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58ba41` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58ba71` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58bab1` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58bab7` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58bb1f` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58bb29` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58bb32` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58bb38` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58bb44` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58bb51` | No | No |  |
| `FUN_007195e0` | `—` | `0x7195e0` | `0x58bb59` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58bb6c` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58bb74` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x58bc2a` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58bc34` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58bc3a` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58bc4b` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58bc52` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58bc5b` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58bc61` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58bc6d` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58bc7e` | No | No |  |
| `FUN_007195e0` | `—` | `0x7195e0` | `0x58bc86` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58bc99` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58bca1` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58bcc6` | No | No |  |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x58bccc` | No | Yes | FUN_004016b9 |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58bd01` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58bd23` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58bd67` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58bd76` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x58bd8d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58bd99` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x58bdb6` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58bde6` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58bdf9` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x58be48` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58be50` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x58be6d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58be82` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58be9a` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58bed7` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58beea` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x58bf39` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58bf41` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x58bf5e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58bf73` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58bf8b` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x58bfb8` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58c00f` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58c020` | No | No |  |
| `FUN_00719500` | `—` | `0x719500` | `0x58c02d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fcfa` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaa7a0` | — | FUN_0058b6e0 | — | READ | Yes | Yes |
