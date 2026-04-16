# Function: `FUN_0062f310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f310` |
| **Signature** | `undefined FUN_0062f310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62f310\n0x62f34b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f310 | 0x62f34b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined1 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000029, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f310["FUN_0062f310"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0062f310
    FUN_0065c537_caller["FUN_0065c537"]
    FUN_0065c537_caller --> FUN_0062f310
    FUN_0068d916_caller["FUN_0068d916"]
    FUN_0068d916_caller --> FUN_0062f310
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0062f310
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_0062f310
    FUN_00660420_caller["FUN_00660420"]
    FUN_00660420_caller --> FUN_0062f310
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_0062f310
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_0062f310
    FUN_00678170_caller["FUN_00678170"]
    FUN_00678170_caller --> FUN_0062f310
    FUN_0067ba80_caller["FUN_0067ba80"]
    FUN_0067ba80_caller --> FUN_0062f310
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0062f310
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_0062f310
    FUN_00685006_caller["FUN_00685006"]
    FUN_00685006_caller --> FUN_0062f310
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0062f310
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0062f310
    FUN_006317e0_caller["FUN_006317e0"]
    FUN_006317e0_caller --> FUN_0062f310
    FUN_005f8180_caller["FUN_005f8180"]
    FUN_005f8180_caller --> FUN_0062f310
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0062f310 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_0065c537` | `—` | `0x65c537` |
| `FUN_0068d916` | `—` | `0x68d916` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_00660420` | `—` | `0x660420` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_00678170` | `—` | `0x678170` |
| `FUN_0067ba80` | `—` | `0x67ba80` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_00685006` | `—` | `0x685006` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_006317e0` | `—` | `0x6317e0` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_00669690` | `—` | `0x669690` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0065f590` | `—` | `0x65f590` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_00601420` | `—` | `0x601420` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_00683450` | `—` | `0x683450` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00696680` | `—` | `0x696680` |
| `FUN_006617a0` | `—` | `0x6617a0` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_0064cda0` | `—` | `0x64cda0` |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_00622890` | `—` | `0x622890` |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00660510` | `—` | `0x660510` |
| `FUN_004b9aa0` | `—` | `0x4b9aa0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_004bc150` | `—` | `0x4bc150` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00637db0` | `—` | `0x637db0` |
| `FUN_00695c20` | `—` | `0x695c20` |
| `FUN_004b86c0` | `—` | `0x4b86c0` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_00668d50` | `—` | `0x668d50` |
| `FUN_0061b2f0` | `—` | `0x61b2f0` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00655290` | `—` | `0x655290` |
| `FUN_00684380` | `—` | `0x684380` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x62f313` | No | No |  |

## Reference Graph

**Incoming:** 126 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60157a` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e851d` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f7b` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9afb` | FUN_004b9aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc18f` | FUN_004bc150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612aab` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601881` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461700` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fb44` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f291` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f33e` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496aa4` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496321` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4963ce` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b86fc` | FUN_004b86c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8431` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b38a` | FUN_0061b2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b42b` | FUN_0061b2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6228cd` | FUN_00622890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625ed5` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625fb4` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628b13` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631856` | FUN_006317e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e0ce` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a75` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ce63` | FUN_0064cda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfde` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c661` | FUN_0065c537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e11e` | FUN_0065dff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6cb` | FUN_0065f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660498` | FUN_00660420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66058a` | FUN_00660510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661899` | FUN_006617a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665a91` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665321` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6653ce` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666456` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669142` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c561` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668400` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668456` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668e02` | FUN_00668d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6697ab` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673871` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67311f` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6731ce` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6769e1` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676b07` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676cc7` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678220` | FUN_00678170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bb58` | FUN_0067ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682994` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6829cf` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682a71` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682aea` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682bad` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682bf4` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6834b1` | FUN_00683450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684638` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684665` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685136` | FUN_00685006 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695c87` | FUN_00695c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696322` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696737` | FUN_00696680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69707e` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654dab` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e48` | FUN_00637db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c960` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f058` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4960e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef260` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622952` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622ab1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c1d` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c44` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bae0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626340` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62709f` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6270ba` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e84c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e949` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e9f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eb26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a799` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a6a2` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b54f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c355` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d0bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65531b` | FUN_00655290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658e2e` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660bb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661345` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662dff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66474f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6650e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666155` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66633d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667ddb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6704cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6722c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672ee8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674330` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6747ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681fa4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683024` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68caa4` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d9b6` | FUN_0068d916 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695f04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698203` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c67f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63871b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63882f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46764b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fbd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ec9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4833f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bfd8` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bc74` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bd7e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563eb4` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
