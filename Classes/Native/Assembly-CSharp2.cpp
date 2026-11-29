#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <cstring>
#include <string.h>
#include <stdio.h>
#include <cmath>
#include <limits>
#include <assert.h>
#include <stdint.h>

#include "codegen/il2cpp-codegen.h"
#include "il2cpp-object-internals.h"

template <typename T1, typename T2>
struct VirtActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct VirtFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct VirtActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2>
struct GenericVirtActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1, T2 p2)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename T1, typename T2>
struct GenericInterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1, T2 p2)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};

// CustomObjManager
struct CustomObjManager_tD3C24934B3E329E8CACD6A28C20578ADDD55EDC0;
// DynamicMove[]
struct DynamicMoveU5BU5D_t6546A5FABAFBD1AF986BA6056FC742EF32531627;
// Editor1
struct Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD;
// Editor1/Object[0...,0...]
struct ObjectU5BU2CU5D_tED38427AADF6DB559499D5BEAA9E7974F2005C3E;
// EditorFilterSettings
struct EditorFilterSettings_tD73D3AB30AE2AF2179AE479C670840021E383760;
// EditorSelectionMenu
struct EditorSelectionMenu_t1D690FA59373269474B94116E81840587FD65A1F;
// EditorThemeSettings
struct EditorThemeSettings_tF4BE5A24AAA614D116680999206E343DC4AA6273;
// EnemySet[]
struct EnemySetU5BU5D_t27A44EBFCF42D3558C1DF23AB475442FE2CC3CEC;
// FilterCapsule[]
struct FilterCapsuleU5BU5D_tF7B37E22FF9E8FBBC16202260A01721A8B387DBE;
// FilterInfo[]
struct FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36;
// FilterManager
struct FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176;
// GameEvents
struct GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446;
// GameEvents/BallSettings
struct BallSettings_tC8ED62259D1D480648E6BE0F6A98483B86C85B5A;
// GameEvents/GroundFunctionSettings
struct GroundFunctionSettings_t8DCE2682C8A15499E11BFB12A4A2F3C2AEEDB85F;
// GameStats
struct GameStats_t2F803482BE7148D5E7B37C7120759757A2D4F282;
// LevelDecompiler
struct LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276;
// LevelDesign[]
struct LevelDesignU5BU5D_t93C3DFE0E25EA4CB5B2CE521E3305E2194EA584B;
// LevelSettingsManager
struct LevelSettingsManager_tA9594359349D2D733D05C07C2D66FE7F3B261028;
// ManagerDynamicGroups
struct ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16;
// MoverVisual
struct MoverVisual_t546A68732E202E1955A101D233A040A3B7972893;
// ProgressTracking
struct ProgressTracking_t8A762C9C3DC5052CE3C53CE8EA4E28F105427C77;
// ScreenMaterial
struct ScreenMaterial_tAF3A1CA590AFBF39131E4371EADFEB6988F2555D;
// ScreenMaterial[]
struct ScreenMaterialU5BU5D_t43B1381F000A46819D61A0A7CBF6C92FAF769AC9;
// System.AsyncCallback
struct AsyncCallback_t3F3DA3BEDAEE81DD1D24125DF8EB30E85EE14DA4;
// System.Boolean[0...,0...]
struct BooleanU5B0___U2C0___U5D_t86000CC29FA32E9A354C6DCBFD820991173FC142;
// System.Boolean[]
struct BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040;
// System.Byte[0...,0...,0...]
struct ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB;
// System.Byte[0...,0...]
struct ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6;
// System.Byte[]
struct ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821;
// System.Char[]
struct CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo>
struct Dictionary_2_tC88A56872F7C79DBB9582D4F3FC22ED5D8E0B98B;
// System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo>
struct Dictionary_2_tBA5388DBB42BF620266F9A48E8B859BBBB224E25;
// System.Collections.Generic.List`1<UnityEngine.CanvasGroup>
struct List_1_t053DAB6E2110E276A0339D73497193F464BC1F82;
// System.Collections.Generic.List`1<UnityEngine.GameObject>
struct List_1_t3D4152882C54B77C712688E910390D5C8E030463;
// System.Collections.IDictionary
struct IDictionary_t1BD5C1546718A374EA8122FBD6C6EE45331E8CE7;
// System.Collections.IEnumerator
struct IEnumerator_t8789118187258CC88B77AFAC6315B5AF87D3E18A;
// System.Delegate
struct Delegate_t;
// System.DelegateData
struct DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE;
// System.Delegate[]
struct DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196;
// System.Globalization.Calendar
struct Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5;
// System.Globalization.CompareInfo
struct CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1;
// System.Globalization.CultureData
struct CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD;
// System.Globalization.CultureInfo
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F;
// System.Globalization.DateTimeFormatInfo
struct DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F;
// System.Globalization.NumberFormatInfo
struct NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8;
// System.Globalization.TextInfo
struct TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8;
// System.IAsyncResult
struct IAsyncResult_t8E194308510B375B42432981AE5E7488C458D598;
// System.IFormatProvider
struct IFormatProvider_t4247E13AE2D97A079B88D594B7ABABF313259901;
// System.Int16[]
struct Int16U5BU5D_tDA0F0B2730337F72E44DB024BE9818FA8EDE8D28;
// System.Int32[]
struct Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83;
// System.IntPtr[]
struct IntPtrU5BU5D_t4DC01DCB9A6DF6C9792A6513595D7A11E637DCDD;
// System.NotSupportedException
struct NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010;
// System.Object[]
struct ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770;
// System.String
struct String_t;
// System.String[]
struct StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E;
// System.Void
struct Void_t22962CB4C05B1D89B55A6E1139F0E87A90987017;
// ThemeCapsule
struct ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024;
// ThemeCapsule[]
struct ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484;
// ThemeManager
struct ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D;
// ThemeManager/ThemeSettings[]
struct ThemeSettingsU5BU5D_t5E15DFDA3698515F70F4AA9D3102D1B0B5546609;
// TileGenerator
struct TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4;
// TileGenerator/Storage
struct Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C;
// TileGenerator/Storage[0...,0...]
struct StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003;
// TileObjDefinitions
struct TileObjDefinitions_t73AF1AC1C87EE78EE03E95AC0945588D8BFE9690;
// TileSet
struct TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB;
// TileSet[]
struct TileSetU5BU5D_tBE0CBBFF215F2F6878A91BC010B9B253CC873FD8;
// TitleManager
struct TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C;
// TitleManager/<Splash>d__10
struct U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A;
// ToCurve
struct ToCurve_tAB4A5F3DEC05BF77F8BB3D954E7AA27A07E3057C;
// Transforms
struct Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12;
// TriggerEvent
struct TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56;
// TriggerEvents
struct TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F;
// Turret
struct Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E;
// Turret/<DisableAnim>d__22
struct U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297;
// Turret/<DynamicUpdate>d__21
struct U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA;
// Turret/<EnableAnim>d__20
struct U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224;
// Turret/<Prepare>d__25
struct U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5;
// TurretEditor
struct TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF;
// UIController
struct UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE;
// UIHoverEvent
struct UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23;
// UIHoverEvent/Hovered
struct Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73;
// UnityEngine.AnimationCurve
struct AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C;
// UnityEngine.AnimationCurve[]
struct AnimationCurveU5BU5D_tAB8BA6D5F8B505DDDA61F8065F6E870AA1F560E1;
// UnityEngine.Animator
struct Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A;
// UnityEngine.AudioSource
struct AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C;
// UnityEngine.AudioSource[]
struct AudioSourceU5BU5D_t82A9EDBE30FC15D21E12BC1B17BFCEEA6A23ABBF;
// UnityEngine.Behaviour
struct Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8;
// UnityEngine.Camera
struct Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34;
// UnityEngine.Camera/CameraCallback
struct CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0;
// UnityEngine.Canvas
struct Canvas_tBC28BF1DD8D8499A89B5781505833D3728CF8591;
// UnityEngine.CanvasRenderer
struct CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72;
// UnityEngine.Component
struct Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621;
// UnityEngine.Coroutine
struct Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC;
// UnityEngine.Event
struct Event_t187FF6A6B357447B83EC2064823EE0AEC5263210;
// UnityEngine.EventSystems.BaseRaycaster
struct BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966;
// UnityEngine.EventSystems.EventSystem
struct EventSystem_t06ACEF1C8D95D44D3A7F57ED4BAA577101B4EA77;
// UnityEngine.EventSystems.PointerEventData
struct PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63;
// UnityEngine.Events.InvokableCallList
struct InvokableCallList_t18AA4F473C7B295216B7D4B9723B4F3DFCCC9A3F;
// UnityEngine.Events.PersistentCallGroup
struct PersistentCallGroup_t6E5DF2EBDA42794B5FE0C6DAA97DF65F0BFF571F;
// UnityEngine.Events.UnityAction
struct UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4;
// UnityEngine.Events.UnityEvent`1<System.Boolean>
struct UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299;
// UnityEngine.GameObject
struct GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F;
// UnityEngine.GameObject[]
struct GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520;
// UnityEngine.Gradient
struct Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A;
// UnityEngine.Material
struct Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598;
// UnityEngine.Material[]
struct MaterialU5BU5D_tD2350F98F2A1BB6C7A5FBFE1474DFC47331AB398;
// UnityEngine.Mesh
struct Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C;
// UnityEngine.MeshRenderer
struct MeshRenderer_t9D67CA54E83315F743623BDE8EADCD5074659EED;
// UnityEngine.Mesh[]
struct MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89;
// UnityEngine.MonoBehaviour
struct MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429;
// UnityEngine.Object
struct Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0;
// UnityEngine.RectTransform
struct RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20;
// UnityEngine.RectTransform/ReapplyDrivenProperties
struct ReapplyDrivenProperties_t431F4FBD9C59AE097FE33C4354CC6251B01B527D;
// UnityEngine.RectTransform[]
struct RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41;
// UnityEngine.RenderTexture
struct RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6;
// UnityEngine.Shader
struct Shader_tE2731FF351B74AB4186897484FB01E000C1160CA;
// UnityEngine.Sprite
struct Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198;
// UnityEngine.TextGenerator
struct TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8;
// UnityEngine.Texture
struct Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4;
// UnityEngine.Texture2D
struct Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C;
// UnityEngine.TouchScreenKeyboard
struct TouchScreenKeyboard_t2A69F85698E9780470181532D3F2BC903623FD90;
// UnityEngine.Transform
struct Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA;
// UnityEngine.Transform[]
struct TransformU5BU5D_t4F5A1132877D8BA66ABC0A9A7FADA4E0237A7804;
// UnityEngine.UI.AnimationTriggers
struct AnimationTriggers_t164EF8B310E294B7D0F6BF1A87376731EBD06DC5;
// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween>
struct TweenRunner_1_t56CEB168ADE3739A1BDDBF258FDC759DF8927172;
// UnityEngine.UI.FontData
struct FontData_t29F4568F4FB8C463AAFE6DD21FA7A812B4FF1494;
// UnityEngine.UI.Graphic
struct Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8;
// UnityEngine.UI.Image
struct Image_t18FED07D8646917E1C563745518CF3DD57FF0B3E;
// UnityEngine.UI.InputField
struct InputField_t533609195B110760BCFF00B746C87D81969CB005;
// UnityEngine.UI.InputField/OnChangeEvent
struct OnChangeEvent_t6C3C7DD6AEA262BB97AD53B0E669EC7EC19BCC1A;
// UnityEngine.UI.InputField/OnValidateInput
struct OnValidateInput_t3E857B491A319A5B22F6AD3D02CFD22C1BBFD8D0;
// UnityEngine.UI.InputField/SubmitEvent
struct SubmitEvent_tE1EC12ACD7DE7D57B9ECBBACA05493E226E53E4A;
// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent
struct CullStateChangedEvent_t6BC3E87DBC04B585798460D55F56B86C23B62FE4;
// UnityEngine.UI.RectMask2D
struct RectMask2D_tF2CF19F2A4FE2D2FFC7E6F7809374757CA2F377B;
// UnityEngine.UI.Selectable
struct Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A;
// UnityEngine.UI.Selectable[]
struct SelectableU5BU5D_t98F7C5A863B20CD5DBE49CE288038BA954C83F02;
// UnityEngine.UI.Slider
struct Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09;
// UnityEngine.UI.Slider/SliderEvent
struct SliderEvent_t64A824F56F80FC8E2F233F0A0FB0821702DF416C;
// UnityEngine.UI.Text
struct Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030;
// UnityEngine.UI.VertexHelper
struct VertexHelper_t27373EA2CF0F5810EC8CF873D0A6D6C0B23DAC3F;
// UnityEngine.UIVertex[]
struct UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A;
// UnityEngine.Vector2Int[]
struct Vector2IntU5BU5D_t97FA8BC32FE7D9E76BE5047CBC4F03161D3B42E8;
// UnityEngine.Vector2[]
struct Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6;
// UnityEngine.Vector3[]
struct Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28;
// UnityEngine.WaitForSeconds
struct WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8;
// UnityEngine.WaitForSecondsRealtime
struct WaitForSecondsRealtime_t0CF361107C4A9E25E0D4CF2F37732CE785235739;
// UnityStandardAssets.ImageEffects.BlurOptimized
struct BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417;
// UnityStandardAssets.ImageEffects.PostEffectsBase
struct PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E;
// UnityStandardAssets.ImageEffects.Quads
struct Quads_tA0B144C327A2BF0B37F834184D33E462F988169A;
// dataCapsule
struct dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3;
// dataCapsule[0...,0...]
struct dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A;
// utils
struct utils_t9F5B108A0C44480E44A3C0D014D48A829743187A;

IL2CPP_EXTERN_C RuntimeClass* BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Boolean_tB53F6830F670160873277339AA58F15CAED4399C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Graphics_t6FB7A5D4561F3AB3C34BF334BB0BD8061BE763B1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t585191389E07734F19F3156FF88FB3EF4800D102_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Single_tDDDA9169C4E4E308AC6D7A824F9B28DC82204AE1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral042DC4512FA3D391C5170CF3AA61E6A638F84342;
IL2CPP_EXTERN_C String_t* _stringLiteral138799543726AA05424D18E73444A6C7AE801CD1;
IL2CPP_EXTERN_C String_t* _stringLiteral168AE54F24805291297548624962566D17D53BB6;
IL2CPP_EXTERN_C String_t* _stringLiteral2BE88CA4242C76E8253AC62474851065032D6833;
IL2CPP_EXTERN_C String_t* _stringLiteral36BDCAB142B91EE6C030073C24B3B2A5605ED74A;
IL2CPP_EXTERN_C String_t* _stringLiteral3A52CE780950D4D969792A2559CD519D7EE8C727;
IL2CPP_EXTERN_C String_t* _stringLiteral42CE2B75035E1DD0A90924809C1A02BD1AB4F3A0;
IL2CPP_EXTERN_C String_t* _stringLiteral4345CB1FA27885A8FBFE7C0C830A592CC76A552B;
IL2CPP_EXTERN_C String_t* _stringLiteral48F24C9D20CEBDADAD22D9795E25D2284B0D7269;
IL2CPP_EXTERN_C String_t* _stringLiteral4A0A19218E082A343A1B17E5333409AF9D98F0F5;
IL2CPP_EXTERN_C String_t* _stringLiteral539F277F0DF7B089BE960ADF2CCB0ED9809C87EB;
IL2CPP_EXTERN_C String_t* _stringLiteral53A0ACFAD59379B3E050338BF9F23CFC172EE787;
IL2CPP_EXTERN_C String_t* _stringLiteral5525452ABC7A8019C0D133D5B5A97F6ADBA22D91;
IL2CPP_EXTERN_C String_t* _stringLiteral629553D78E18022708836F7773B70DC9DFC3AF5C;
IL2CPP_EXTERN_C String_t* _stringLiteral76AF80CC54267D2532EEDE98F8E5E95CF36F4E5A;
IL2CPP_EXTERN_C String_t* _stringLiteral76D5DAACF6A02C3CFD067B94F6BF605A3BDD8B89;
IL2CPP_EXTERN_C String_t* _stringLiteral76E34C4759CBCC4A5ECE2529ADFF033A72857F95;
IL2CPP_EXTERN_C String_t* _stringLiteral7B87A56EFD62101B4B8A4AAEEA3E8058B16EEDC4;
IL2CPP_EXTERN_C String_t* _stringLiteral7EB0BD0FE80F31EB961DF23B99B753FB9B39E2C5;
IL2CPP_EXTERN_C String_t* _stringLiteral8EFD86FB78A56A5145ED7739DCB00C78581C5375;
IL2CPP_EXTERN_C String_t* _stringLiteral90D8307A0AF5EE8F6CC07794AEBAD275A58B04C0;
IL2CPP_EXTERN_C String_t* _stringLiteral9B7481C30D9CEDD099DD6FFFD24CF72A968991D8;
IL2CPP_EXTERN_C String_t* _stringLiteralB6589FC6AB0DC82CF12099D1C2D40AB994E8410C;
IL2CPP_EXTERN_C String_t* _stringLiteralB8A178409953D7928C4F1F94E9C06A5A9D23B355;
IL2CPP_EXTERN_C String_t* _stringLiteralD1854CAE891EC7B29161CCAF79A24B00C274BDAA;
IL2CPP_EXTERN_C String_t* _stringLiteralE1DF8B0AA9251994C53B6AE47BEFF033E7CA298B;
IL2CPP_EXTERN_C String_t* _stringLiteralE8368D7779E8560C0C02CE5983B80423E277F284;
IL2CPP_EXTERN_C String_t* _stringLiteralEF84E8712D81532E668C7927F4F1A5C8F224A9C9;
IL2CPP_EXTERN_C const RuntimeMethod* Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Component_GetComponent_TisCamera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_mB090F51A34716700C0F4F1B08F9330C6F503DB9E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisTurret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E_m233AA4B734625BCD9E3885E6553F89663128EBA1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Turret_Trigger_m761061711D503EC753615ED20BC5BFD56420AC87_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_Reset_m7D7ECFAF8186951A7D50FE7F320B87D5284A547E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_Reset_m10652C06EB6171FA252DEDD8D14BE6BA64185C3C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_Reset_m60BAE57855DD31882CD3BA06AE0E5C1017B2B4B0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPrepareU3Ed__25_System_Collections_IEnumerator_Reset_m59A160CE767036DA8330272F6749923D64A2E7DD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CSplashU3Ed__10_System_Collections_IEnumerator_Reset_mE742A8E16320906B9DD53A24A2AC778BE34BFE75_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F_RuntimeMethod_var;
IL2CPP_EXTERN_C const uint32_t BlurOptimized_OnDisable_m226DDFEA5A0CDFE72231F36BD1E084187AE09941_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t BlurOptimized_OnRenderImage_m44C51047A19C5A67A2F097752C0F2DB4610D6E53_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Hovered__ctor_mE73949723881DD7379BD0D322D0E974DE8AAF551_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_CheckResources_m925D610C4C72B01A99BCF10906C1F4381F564987_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_CheckShaderAndCreateMaterial_m1515D02A58527017FACB2B6AC601B5E67B65C865_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_CheckShader_m96616AD3DA15354DDD1F4E74F8140FE6953700B7_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_CreateMaterial_mA2EDA33D7CD6FA380975DA46597540AAB17B89AE_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t PostEffectsBase_ReportAutoDisable_m165D995703D197C631C0575759D87F6A86871E8F_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Quads_Cleanup_m7CBBB076F38AAD3CFB769FB368ACE0A0367948FE_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Quads_GetMesh_m9DC064F2E9D529232EE11D952C8F81AB52108327_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Quads_GetMeshes_mE1B414C2BA859525718841D290A809E4D2681967_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Quads_HasMeshes_m9433FC7263B72715F2F731A51D7171F27FBB7534_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Storage_Copy_m3D85F7FD361F61C41BF2AA19B813066F8508C665_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TitleManager_SetInitialPos_m14401A6994BD82846F3EBCC0CB379067E877C7B3_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TitleManager_Splash_m56EACFE976EA0EB81BDE799E4835DABEC0996145_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TitleManager_Start_m746C036ACDCB7D0C3313B4FBE3FB5B80C1D1451B_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TitleManager_UpdatePosition_mB7D2EB3D703305A3563655D763EB028B48A043C2_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t ToCurve_TorCurve_mAADFC7D79B120DCB8BB000A9C80FEB30535A4085_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TriggerEvent_BeginInvoke_mD6985FFE7689FC09247EE44E164245BA0C81FF62_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TriggerEvents_SetFilter_mA61B3A21BB33AB9648926BD03D21541C6C807107_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TriggerEvents_SetValues_mEC75A462D59D751640EC0F04E2E6E36C57877334_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TriggerEvents_Start_m3FFF3A75CDBBA1176D4A65E62691BF511CE39E92_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TurretEditor_LoadData_mBA700867638C5F16DAFB55AA5EFCBEE45ECDB29D_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TurretEditor_SaveData_m81EA4CC9372E0801AA59F5299EDE753994EC9783_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TurretEditor_SetGroup_m08F8789BB493CD5DC379D3C18FE645DF1DA4A089_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t TurretEditor_SetTriggerRange_m8326D0C335F1E3031D682C5B466572B1CD10FD30_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_DisableAnim_mC369057FCB512FA2726A71903B46808995492944_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_DynamicUpdate_m06337B7FDAF459C44CFEC2678AE31E340EC6B2A8_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_EnableAnim_mF11E2E7EF78A84A9148B4858F10B68683CF911F6_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_OnDestroy_mB835209C00745E5F9D81427CE17E962CB3956A00_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_SetUp_m550F6DFACB64E7E1EEB2B08A4A414BBF22332544_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret_Start_m72B93282511E83CF8DD47D026E952C8FD325FE82_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t Turret__ctor_m2350E4C80B35D62EF1451A742B21D73FA34A9A1E_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_Reset_m7D7ECFAF8186951A7D50FE7F320B87D5284A547E_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CDynamicUpdateU3Ed__21_MoveNext_m3515C5BF0724C0B08A05500FCDA9A62B1A5F172B_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_Reset_m10652C06EB6171FA252DEDD8D14BE6BA64185C3C_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CEnableAnimU3Ed__20_MoveNext_m9DDDDA8D6F4CB1F1D3C7B8F9535110C241EF184A_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_Reset_m60BAE57855DD31882CD3BA06AE0E5C1017B2B4B0_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CPrepareU3Ed__25_MoveNext_mA0663E7400BC87B8133D14F51827D8B1055ED816_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CPrepareU3Ed__25_System_Collections_IEnumerator_Reset_m59A160CE767036DA8330272F6749923D64A2E7DD_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CSplashU3Ed__10_MoveNext_mC2BE16266169BF005684AC9B2E2CC698DC8BF098_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t U3CSplashU3Ed__10_System_Collections_IEnumerator_Reset_mE742A8E16320906B9DD53A24A2AC778BE34BFE75_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIController_SetLevelInfo_m0B3DF6F8E539B36F7575B1FFCA90FFBC13A105B0_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIController_StartPlay_mCB478DAFA66BB25832185FCF1545731C0EE9373D_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIController_Start_m15E91565B003DEB2B4898F1FF002EDD1B7554D9B_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIController_Update_m418FDF444584AAE6D1F04C2509D0E935A4330F1D_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIHoverEvent_OnPointerEnter_m8DCC18751F8B98BCB1CE97962E046E11177DE4AE_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t UIHoverEvent_OnPointerExit_mEC401FE292D034D05D1A62F6BA33412E79043C4A_MetadataUsageId;
IL2CPP_EXTERN_C const uint32_t dataCapsule__ctor_mE2F0092A0283CB9CBF1EAC6C03DFEDA72E8E1C30_MetadataUsageId;
struct CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD_marshaled_com;
struct CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD_marshaled_pinvoke;
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_com;
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_pinvoke;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36;
struct BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040;
struct ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB;
struct CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2;
struct DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86;
struct Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83;
struct ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A;
struct StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E;
struct ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484;
struct StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003;
struct GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520;
struct MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89;
struct RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41;
struct Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6;
struct Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28;
struct dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System.Object


// GlobalValues.MainValues
struct MainValues_t3C547B34084BCED4B6C5F4651004194308041F16  : public RuntimeObject
{
public:

public:
};

struct MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields
{
public:
	// UnityEngine.Transform GlobalValues.MainValues::levelProgress
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___levelProgress_0;
	// UnityEngine.Transform GlobalValues.MainValues::camera
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___camera_1;
	// UnityEngine.Transform GlobalValues.MainValues::ball
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___ball_2;
	// GameEvents GlobalValues.MainValues::gameEvents
	GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * ___gameEvents_3;
	// UnityEngine.AnimationCurve[] GlobalValues.MainValues::curves
	AnimationCurveU5BU5D_tAB8BA6D5F8B505DDDA61F8065F6E870AA1F560E1* ___curves_4;
	// System.Int16[] GlobalValues.MainValues::levelStyle
	Int16U5BU5D_tDA0F0B2730337F72E44DB024BE9818FA8EDE8D28* ___levelStyle_5;
	// System.String GlobalValues.MainValues::levelPath
	String_t* ___levelPath_6;
	// System.Byte[] GlobalValues.MainValues::enemyType
	ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* ___enemyType_7;
	// System.Byte[] GlobalValues.MainValues::levelIdentifier
	ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* ___levelIdentifier_8;
	// System.Boolean GlobalValues.MainValues::loose
	bool ___loose_9;
	// System.Boolean GlobalValues.MainValues::win
	bool ___win_10;
	// System.Boolean GlobalValues.MainValues::editor
	bool ___editor_11;
	// System.Boolean GlobalValues.MainValues::preview
	bool ___preview_12;
	// System.Boolean GlobalValues.MainValues::startPortal
	bool ___startPortal_13;
	// System.Boolean GlobalValues.MainValues::useHud
	bool ___useHud_14;
	// System.Boolean GlobalValues.MainValues::showFPS
	bool ___showFPS_15;
	// System.Boolean GlobalValues.MainValues::invencible
	bool ___invencible_16;
	// System.Boolean GlobalValues.MainValues::useDebugger
	bool ___useDebugger_17;
	// System.Single GlobalValues.MainValues::deletePos
	float ___deletePos_18;
	// System.Single GlobalValues.MainValues::levelSpeed
	float ___levelSpeed_19;
	// System.Single GlobalValues.MainValues::levelLength
	float ___levelLength_20;
	// System.Single GlobalValues.MainValues::startPos
	float ___startPos_21;
	// System.Single GlobalValues.MainValues::widthSize
	float ___widthSize_22;
	// System.Single GlobalValues.MainValues::lastEditorPos
	float ___lastEditorPos_23;
	// System.Single GlobalValues.MainValues::moveReactionDistance
	float ___moveReactionDistance_24;
	// System.Single GlobalValues.MainValues::moveFinishOffset
	float ___moveFinishOffset_25;
	// System.Single GlobalValues.MainValues::gameSpeed
	float ___gameSpeed_26;
	// System.Globalization.CultureInfo GlobalValues.MainValues::ci
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___ci_27;

public:
	inline static int32_t get_offset_of_levelProgress_0() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelProgress_0)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_levelProgress_0() const { return ___levelProgress_0; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_levelProgress_0() { return &___levelProgress_0; }
	inline void set_levelProgress_0(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___levelProgress_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelProgress_0), (void*)value);
	}

	inline static int32_t get_offset_of_camera_1() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___camera_1)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_camera_1() const { return ___camera_1; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_camera_1() { return &___camera_1; }
	inline void set_camera_1(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___camera_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___camera_1), (void*)value);
	}

	inline static int32_t get_offset_of_ball_2() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___ball_2)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_ball_2() const { return ___ball_2; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_ball_2() { return &___ball_2; }
	inline void set_ball_2(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___ball_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ball_2), (void*)value);
	}

	inline static int32_t get_offset_of_gameEvents_3() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___gameEvents_3)); }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * get_gameEvents_3() const { return ___gameEvents_3; }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 ** get_address_of_gameEvents_3() { return &___gameEvents_3; }
	inline void set_gameEvents_3(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * value)
	{
		___gameEvents_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gameEvents_3), (void*)value);
	}

	inline static int32_t get_offset_of_curves_4() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___curves_4)); }
	inline AnimationCurveU5BU5D_tAB8BA6D5F8B505DDDA61F8065F6E870AA1F560E1* get_curves_4() const { return ___curves_4; }
	inline AnimationCurveU5BU5D_tAB8BA6D5F8B505DDDA61F8065F6E870AA1F560E1** get_address_of_curves_4() { return &___curves_4; }
	inline void set_curves_4(AnimationCurveU5BU5D_tAB8BA6D5F8B505DDDA61F8065F6E870AA1F560E1* value)
	{
		___curves_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___curves_4), (void*)value);
	}

	inline static int32_t get_offset_of_levelStyle_5() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelStyle_5)); }
	inline Int16U5BU5D_tDA0F0B2730337F72E44DB024BE9818FA8EDE8D28* get_levelStyle_5() const { return ___levelStyle_5; }
	inline Int16U5BU5D_tDA0F0B2730337F72E44DB024BE9818FA8EDE8D28** get_address_of_levelStyle_5() { return &___levelStyle_5; }
	inline void set_levelStyle_5(Int16U5BU5D_tDA0F0B2730337F72E44DB024BE9818FA8EDE8D28* value)
	{
		___levelStyle_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelStyle_5), (void*)value);
	}

	inline static int32_t get_offset_of_levelPath_6() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelPath_6)); }
	inline String_t* get_levelPath_6() const { return ___levelPath_6; }
	inline String_t** get_address_of_levelPath_6() { return &___levelPath_6; }
	inline void set_levelPath_6(String_t* value)
	{
		___levelPath_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelPath_6), (void*)value);
	}

	inline static int32_t get_offset_of_enemyType_7() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___enemyType_7)); }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* get_enemyType_7() const { return ___enemyType_7; }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821** get_address_of_enemyType_7() { return &___enemyType_7; }
	inline void set_enemyType_7(ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* value)
	{
		___enemyType_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___enemyType_7), (void*)value);
	}

	inline static int32_t get_offset_of_levelIdentifier_8() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelIdentifier_8)); }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* get_levelIdentifier_8() const { return ___levelIdentifier_8; }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821** get_address_of_levelIdentifier_8() { return &___levelIdentifier_8; }
	inline void set_levelIdentifier_8(ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* value)
	{
		___levelIdentifier_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelIdentifier_8), (void*)value);
	}

	inline static int32_t get_offset_of_loose_9() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___loose_9)); }
	inline bool get_loose_9() const { return ___loose_9; }
	inline bool* get_address_of_loose_9() { return &___loose_9; }
	inline void set_loose_9(bool value)
	{
		___loose_9 = value;
	}

	inline static int32_t get_offset_of_win_10() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___win_10)); }
	inline bool get_win_10() const { return ___win_10; }
	inline bool* get_address_of_win_10() { return &___win_10; }
	inline void set_win_10(bool value)
	{
		___win_10 = value;
	}

	inline static int32_t get_offset_of_editor_11() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___editor_11)); }
	inline bool get_editor_11() const { return ___editor_11; }
	inline bool* get_address_of_editor_11() { return &___editor_11; }
	inline void set_editor_11(bool value)
	{
		___editor_11 = value;
	}

	inline static int32_t get_offset_of_preview_12() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___preview_12)); }
	inline bool get_preview_12() const { return ___preview_12; }
	inline bool* get_address_of_preview_12() { return &___preview_12; }
	inline void set_preview_12(bool value)
	{
		___preview_12 = value;
	}

	inline static int32_t get_offset_of_startPortal_13() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___startPortal_13)); }
	inline bool get_startPortal_13() const { return ___startPortal_13; }
	inline bool* get_address_of_startPortal_13() { return &___startPortal_13; }
	inline void set_startPortal_13(bool value)
	{
		___startPortal_13 = value;
	}

	inline static int32_t get_offset_of_useHud_14() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___useHud_14)); }
	inline bool get_useHud_14() const { return ___useHud_14; }
	inline bool* get_address_of_useHud_14() { return &___useHud_14; }
	inline void set_useHud_14(bool value)
	{
		___useHud_14 = value;
	}

	inline static int32_t get_offset_of_showFPS_15() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___showFPS_15)); }
	inline bool get_showFPS_15() const { return ___showFPS_15; }
	inline bool* get_address_of_showFPS_15() { return &___showFPS_15; }
	inline void set_showFPS_15(bool value)
	{
		___showFPS_15 = value;
	}

	inline static int32_t get_offset_of_invencible_16() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___invencible_16)); }
	inline bool get_invencible_16() const { return ___invencible_16; }
	inline bool* get_address_of_invencible_16() { return &___invencible_16; }
	inline void set_invencible_16(bool value)
	{
		___invencible_16 = value;
	}

	inline static int32_t get_offset_of_useDebugger_17() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___useDebugger_17)); }
	inline bool get_useDebugger_17() const { return ___useDebugger_17; }
	inline bool* get_address_of_useDebugger_17() { return &___useDebugger_17; }
	inline void set_useDebugger_17(bool value)
	{
		___useDebugger_17 = value;
	}

	inline static int32_t get_offset_of_deletePos_18() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___deletePos_18)); }
	inline float get_deletePos_18() const { return ___deletePos_18; }
	inline float* get_address_of_deletePos_18() { return &___deletePos_18; }
	inline void set_deletePos_18(float value)
	{
		___deletePos_18 = value;
	}

	inline static int32_t get_offset_of_levelSpeed_19() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelSpeed_19)); }
	inline float get_levelSpeed_19() const { return ___levelSpeed_19; }
	inline float* get_address_of_levelSpeed_19() { return &___levelSpeed_19; }
	inline void set_levelSpeed_19(float value)
	{
		___levelSpeed_19 = value;
	}

	inline static int32_t get_offset_of_levelLength_20() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___levelLength_20)); }
	inline float get_levelLength_20() const { return ___levelLength_20; }
	inline float* get_address_of_levelLength_20() { return &___levelLength_20; }
	inline void set_levelLength_20(float value)
	{
		___levelLength_20 = value;
	}

	inline static int32_t get_offset_of_startPos_21() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___startPos_21)); }
	inline float get_startPos_21() const { return ___startPos_21; }
	inline float* get_address_of_startPos_21() { return &___startPos_21; }
	inline void set_startPos_21(float value)
	{
		___startPos_21 = value;
	}

	inline static int32_t get_offset_of_widthSize_22() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___widthSize_22)); }
	inline float get_widthSize_22() const { return ___widthSize_22; }
	inline float* get_address_of_widthSize_22() { return &___widthSize_22; }
	inline void set_widthSize_22(float value)
	{
		___widthSize_22 = value;
	}

	inline static int32_t get_offset_of_lastEditorPos_23() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___lastEditorPos_23)); }
	inline float get_lastEditorPos_23() const { return ___lastEditorPos_23; }
	inline float* get_address_of_lastEditorPos_23() { return &___lastEditorPos_23; }
	inline void set_lastEditorPos_23(float value)
	{
		___lastEditorPos_23 = value;
	}

	inline static int32_t get_offset_of_moveReactionDistance_24() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___moveReactionDistance_24)); }
	inline float get_moveReactionDistance_24() const { return ___moveReactionDistance_24; }
	inline float* get_address_of_moveReactionDistance_24() { return &___moveReactionDistance_24; }
	inline void set_moveReactionDistance_24(float value)
	{
		___moveReactionDistance_24 = value;
	}

	inline static int32_t get_offset_of_moveFinishOffset_25() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___moveFinishOffset_25)); }
	inline float get_moveFinishOffset_25() const { return ___moveFinishOffset_25; }
	inline float* get_address_of_moveFinishOffset_25() { return &___moveFinishOffset_25; }
	inline void set_moveFinishOffset_25(float value)
	{
		___moveFinishOffset_25 = value;
	}

	inline static int32_t get_offset_of_gameSpeed_26() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___gameSpeed_26)); }
	inline float get_gameSpeed_26() const { return ___gameSpeed_26; }
	inline float* get_address_of_gameSpeed_26() { return &___gameSpeed_26; }
	inline void set_gameSpeed_26(float value)
	{
		___gameSpeed_26 = value;
	}

	inline static int32_t get_offset_of_ci_27() { return static_cast<int32_t>(offsetof(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields, ___ci_27)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_ci_27() const { return ___ci_27; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_ci_27() { return &___ci_27; }
	inline void set_ci_27(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___ci_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ci_27), (void*)value);
	}
};

struct Il2CppArrayBounds;

// System.Array


// System.Globalization.CultureInfo
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F  : public RuntimeObject
{
public:
	// System.Boolean System.Globalization.CultureInfo::m_isReadOnly
	bool ___m_isReadOnly_3;
	// System.Int32 System.Globalization.CultureInfo::cultureID
	int32_t ___cultureID_4;
	// System.Int32 System.Globalization.CultureInfo::parent_lcid
	int32_t ___parent_lcid_5;
	// System.Int32 System.Globalization.CultureInfo::datetime_index
	int32_t ___datetime_index_6;
	// System.Int32 System.Globalization.CultureInfo::number_index
	int32_t ___number_index_7;
	// System.Int32 System.Globalization.CultureInfo::default_calendar_type
	int32_t ___default_calendar_type_8;
	// System.Boolean System.Globalization.CultureInfo::m_useUserOverride
	bool ___m_useUserOverride_9;
	// System.Globalization.NumberFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::numInfo
	NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * ___numInfo_10;
	// System.Globalization.DateTimeFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::dateTimeInfo
	DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F * ___dateTimeInfo_11;
	// System.Globalization.TextInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::textInfo
	TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 * ___textInfo_12;
	// System.String System.Globalization.CultureInfo::m_name
	String_t* ___m_name_13;
	// System.String System.Globalization.CultureInfo::englishname
	String_t* ___englishname_14;
	// System.String System.Globalization.CultureInfo::nativename
	String_t* ___nativename_15;
	// System.String System.Globalization.CultureInfo::iso3lang
	String_t* ___iso3lang_16;
	// System.String System.Globalization.CultureInfo::iso2lang
	String_t* ___iso2lang_17;
	// System.String System.Globalization.CultureInfo::win3lang
	String_t* ___win3lang_18;
	// System.String System.Globalization.CultureInfo::territory
	String_t* ___territory_19;
	// System.String[] System.Globalization.CultureInfo::native_calendar_names
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___native_calendar_names_20;
	// System.Globalization.CompareInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::compareInfo
	CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 * ___compareInfo_21;
	// System.Void* System.Globalization.CultureInfo::textinfo_data
	void* ___textinfo_data_22;
	// System.Int32 System.Globalization.CultureInfo::m_dataItem
	int32_t ___m_dataItem_23;
	// System.Globalization.Calendar System.Globalization.CultureInfo::calendar
	Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 * ___calendar_24;
	// System.Globalization.CultureInfo System.Globalization.CultureInfo::parent_culture
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___parent_culture_25;
	// System.Boolean System.Globalization.CultureInfo::constructed
	bool ___constructed_26;
	// System.Byte[] System.Globalization.CultureInfo::cached_serialized_form
	ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* ___cached_serialized_form_27;
	// System.Globalization.CultureData System.Globalization.CultureInfo::m_cultureData
	CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD * ___m_cultureData_28;
	// System.Boolean System.Globalization.CultureInfo::m_isInherited
	bool ___m_isInherited_29;

public:
	inline static int32_t get_offset_of_m_isReadOnly_3() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_isReadOnly_3)); }
	inline bool get_m_isReadOnly_3() const { return ___m_isReadOnly_3; }
	inline bool* get_address_of_m_isReadOnly_3() { return &___m_isReadOnly_3; }
	inline void set_m_isReadOnly_3(bool value)
	{
		___m_isReadOnly_3 = value;
	}

	inline static int32_t get_offset_of_cultureID_4() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___cultureID_4)); }
	inline int32_t get_cultureID_4() const { return ___cultureID_4; }
	inline int32_t* get_address_of_cultureID_4() { return &___cultureID_4; }
	inline void set_cultureID_4(int32_t value)
	{
		___cultureID_4 = value;
	}

	inline static int32_t get_offset_of_parent_lcid_5() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___parent_lcid_5)); }
	inline int32_t get_parent_lcid_5() const { return ___parent_lcid_5; }
	inline int32_t* get_address_of_parent_lcid_5() { return &___parent_lcid_5; }
	inline void set_parent_lcid_5(int32_t value)
	{
		___parent_lcid_5 = value;
	}

	inline static int32_t get_offset_of_datetime_index_6() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___datetime_index_6)); }
	inline int32_t get_datetime_index_6() const { return ___datetime_index_6; }
	inline int32_t* get_address_of_datetime_index_6() { return &___datetime_index_6; }
	inline void set_datetime_index_6(int32_t value)
	{
		___datetime_index_6 = value;
	}

	inline static int32_t get_offset_of_number_index_7() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___number_index_7)); }
	inline int32_t get_number_index_7() const { return ___number_index_7; }
	inline int32_t* get_address_of_number_index_7() { return &___number_index_7; }
	inline void set_number_index_7(int32_t value)
	{
		___number_index_7 = value;
	}

	inline static int32_t get_offset_of_default_calendar_type_8() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___default_calendar_type_8)); }
	inline int32_t get_default_calendar_type_8() const { return ___default_calendar_type_8; }
	inline int32_t* get_address_of_default_calendar_type_8() { return &___default_calendar_type_8; }
	inline void set_default_calendar_type_8(int32_t value)
	{
		___default_calendar_type_8 = value;
	}

	inline static int32_t get_offset_of_m_useUserOverride_9() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_useUserOverride_9)); }
	inline bool get_m_useUserOverride_9() const { return ___m_useUserOverride_9; }
	inline bool* get_address_of_m_useUserOverride_9() { return &___m_useUserOverride_9; }
	inline void set_m_useUserOverride_9(bool value)
	{
		___m_useUserOverride_9 = value;
	}

	inline static int32_t get_offset_of_numInfo_10() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___numInfo_10)); }
	inline NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * get_numInfo_10() const { return ___numInfo_10; }
	inline NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 ** get_address_of_numInfo_10() { return &___numInfo_10; }
	inline void set_numInfo_10(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * value)
	{
		___numInfo_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numInfo_10), (void*)value);
	}

	inline static int32_t get_offset_of_dateTimeInfo_11() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___dateTimeInfo_11)); }
	inline DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F * get_dateTimeInfo_11() const { return ___dateTimeInfo_11; }
	inline DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F ** get_address_of_dateTimeInfo_11() { return &___dateTimeInfo_11; }
	inline void set_dateTimeInfo_11(DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F * value)
	{
		___dateTimeInfo_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___dateTimeInfo_11), (void*)value);
	}

	inline static int32_t get_offset_of_textInfo_12() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___textInfo_12)); }
	inline TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 * get_textInfo_12() const { return ___textInfo_12; }
	inline TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 ** get_address_of_textInfo_12() { return &___textInfo_12; }
	inline void set_textInfo_12(TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 * value)
	{
		___textInfo_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___textInfo_12), (void*)value);
	}

	inline static int32_t get_offset_of_m_name_13() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_name_13)); }
	inline String_t* get_m_name_13() const { return ___m_name_13; }
	inline String_t** get_address_of_m_name_13() { return &___m_name_13; }
	inline void set_m_name_13(String_t* value)
	{
		___m_name_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_name_13), (void*)value);
	}

	inline static int32_t get_offset_of_englishname_14() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___englishname_14)); }
	inline String_t* get_englishname_14() const { return ___englishname_14; }
	inline String_t** get_address_of_englishname_14() { return &___englishname_14; }
	inline void set_englishname_14(String_t* value)
	{
		___englishname_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___englishname_14), (void*)value);
	}

	inline static int32_t get_offset_of_nativename_15() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___nativename_15)); }
	inline String_t* get_nativename_15() const { return ___nativename_15; }
	inline String_t** get_address_of_nativename_15() { return &___nativename_15; }
	inline void set_nativename_15(String_t* value)
	{
		___nativename_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nativename_15), (void*)value);
	}

	inline static int32_t get_offset_of_iso3lang_16() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___iso3lang_16)); }
	inline String_t* get_iso3lang_16() const { return ___iso3lang_16; }
	inline String_t** get_address_of_iso3lang_16() { return &___iso3lang_16; }
	inline void set_iso3lang_16(String_t* value)
	{
		___iso3lang_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___iso3lang_16), (void*)value);
	}

	inline static int32_t get_offset_of_iso2lang_17() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___iso2lang_17)); }
	inline String_t* get_iso2lang_17() const { return ___iso2lang_17; }
	inline String_t** get_address_of_iso2lang_17() { return &___iso2lang_17; }
	inline void set_iso2lang_17(String_t* value)
	{
		___iso2lang_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___iso2lang_17), (void*)value);
	}

	inline static int32_t get_offset_of_win3lang_18() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___win3lang_18)); }
	inline String_t* get_win3lang_18() const { return ___win3lang_18; }
	inline String_t** get_address_of_win3lang_18() { return &___win3lang_18; }
	inline void set_win3lang_18(String_t* value)
	{
		___win3lang_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___win3lang_18), (void*)value);
	}

	inline static int32_t get_offset_of_territory_19() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___territory_19)); }
	inline String_t* get_territory_19() const { return ___territory_19; }
	inline String_t** get_address_of_territory_19() { return &___territory_19; }
	inline void set_territory_19(String_t* value)
	{
		___territory_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___territory_19), (void*)value);
	}

	inline static int32_t get_offset_of_native_calendar_names_20() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___native_calendar_names_20)); }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* get_native_calendar_names_20() const { return ___native_calendar_names_20; }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E** get_address_of_native_calendar_names_20() { return &___native_calendar_names_20; }
	inline void set_native_calendar_names_20(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* value)
	{
		___native_calendar_names_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___native_calendar_names_20), (void*)value);
	}

	inline static int32_t get_offset_of_compareInfo_21() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___compareInfo_21)); }
	inline CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 * get_compareInfo_21() const { return ___compareInfo_21; }
	inline CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 ** get_address_of_compareInfo_21() { return &___compareInfo_21; }
	inline void set_compareInfo_21(CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 * value)
	{
		___compareInfo_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___compareInfo_21), (void*)value);
	}

	inline static int32_t get_offset_of_textinfo_data_22() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___textinfo_data_22)); }
	inline void* get_textinfo_data_22() const { return ___textinfo_data_22; }
	inline void** get_address_of_textinfo_data_22() { return &___textinfo_data_22; }
	inline void set_textinfo_data_22(void* value)
	{
		___textinfo_data_22 = value;
	}

	inline static int32_t get_offset_of_m_dataItem_23() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_dataItem_23)); }
	inline int32_t get_m_dataItem_23() const { return ___m_dataItem_23; }
	inline int32_t* get_address_of_m_dataItem_23() { return &___m_dataItem_23; }
	inline void set_m_dataItem_23(int32_t value)
	{
		___m_dataItem_23 = value;
	}

	inline static int32_t get_offset_of_calendar_24() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___calendar_24)); }
	inline Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 * get_calendar_24() const { return ___calendar_24; }
	inline Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 ** get_address_of_calendar_24() { return &___calendar_24; }
	inline void set_calendar_24(Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 * value)
	{
		___calendar_24 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___calendar_24), (void*)value);
	}

	inline static int32_t get_offset_of_parent_culture_25() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___parent_culture_25)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_parent_culture_25() const { return ___parent_culture_25; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_parent_culture_25() { return &___parent_culture_25; }
	inline void set_parent_culture_25(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___parent_culture_25 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___parent_culture_25), (void*)value);
	}

	inline static int32_t get_offset_of_constructed_26() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___constructed_26)); }
	inline bool get_constructed_26() const { return ___constructed_26; }
	inline bool* get_address_of_constructed_26() { return &___constructed_26; }
	inline void set_constructed_26(bool value)
	{
		___constructed_26 = value;
	}

	inline static int32_t get_offset_of_cached_serialized_form_27() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___cached_serialized_form_27)); }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* get_cached_serialized_form_27() const { return ___cached_serialized_form_27; }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821** get_address_of_cached_serialized_form_27() { return &___cached_serialized_form_27; }
	inline void set_cached_serialized_form_27(ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* value)
	{
		___cached_serialized_form_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___cached_serialized_form_27), (void*)value);
	}

	inline static int32_t get_offset_of_m_cultureData_28() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_cultureData_28)); }
	inline CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD * get_m_cultureData_28() const { return ___m_cultureData_28; }
	inline CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD ** get_address_of_m_cultureData_28() { return &___m_cultureData_28; }
	inline void set_m_cultureData_28(CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD * value)
	{
		___m_cultureData_28 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_cultureData_28), (void*)value);
	}

	inline static int32_t get_offset_of_m_isInherited_29() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F, ___m_isInherited_29)); }
	inline bool get_m_isInherited_29() const { return ___m_isInherited_29; }
	inline bool* get_address_of_m_isInherited_29() { return &___m_isInherited_29; }
	inline void set_m_isInherited_29(bool value)
	{
		___m_isInherited_29 = value;
	}
};

struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields
{
public:
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::invariant_culture_info
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___invariant_culture_info_0;
	// System.Object System.Globalization.CultureInfo::shared_table_lock
	RuntimeObject * ___shared_table_lock_1;
	// System.Globalization.CultureInfo System.Globalization.CultureInfo::default_current_culture
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___default_current_culture_2;
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::s_DefaultThreadCurrentUICulture
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___s_DefaultThreadCurrentUICulture_33;
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::s_DefaultThreadCurrentCulture
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___s_DefaultThreadCurrentCulture_34;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo> System.Globalization.CultureInfo::shared_by_number
	Dictionary_2_tC88A56872F7C79DBB9582D4F3FC22ED5D8E0B98B * ___shared_by_number_35;
	// System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo> System.Globalization.CultureInfo::shared_by_name
	Dictionary_2_tBA5388DBB42BF620266F9A48E8B859BBBB224E25 * ___shared_by_name_36;
	// System.Boolean System.Globalization.CultureInfo::IsTaiwanSku
	bool ___IsTaiwanSku_37;

public:
	inline static int32_t get_offset_of_invariant_culture_info_0() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___invariant_culture_info_0)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_invariant_culture_info_0() const { return ___invariant_culture_info_0; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_invariant_culture_info_0() { return &___invariant_culture_info_0; }
	inline void set_invariant_culture_info_0(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___invariant_culture_info_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___invariant_culture_info_0), (void*)value);
	}

	inline static int32_t get_offset_of_shared_table_lock_1() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___shared_table_lock_1)); }
	inline RuntimeObject * get_shared_table_lock_1() const { return ___shared_table_lock_1; }
	inline RuntimeObject ** get_address_of_shared_table_lock_1() { return &___shared_table_lock_1; }
	inline void set_shared_table_lock_1(RuntimeObject * value)
	{
		___shared_table_lock_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___shared_table_lock_1), (void*)value);
	}

	inline static int32_t get_offset_of_default_current_culture_2() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___default_current_culture_2)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_default_current_culture_2() const { return ___default_current_culture_2; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_default_current_culture_2() { return &___default_current_culture_2; }
	inline void set_default_current_culture_2(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___default_current_culture_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___default_current_culture_2), (void*)value);
	}

	inline static int32_t get_offset_of_s_DefaultThreadCurrentUICulture_33() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___s_DefaultThreadCurrentUICulture_33)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_s_DefaultThreadCurrentUICulture_33() const { return ___s_DefaultThreadCurrentUICulture_33; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_s_DefaultThreadCurrentUICulture_33() { return &___s_DefaultThreadCurrentUICulture_33; }
	inline void set_s_DefaultThreadCurrentUICulture_33(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___s_DefaultThreadCurrentUICulture_33 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_DefaultThreadCurrentUICulture_33), (void*)value);
	}

	inline static int32_t get_offset_of_s_DefaultThreadCurrentCulture_34() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___s_DefaultThreadCurrentCulture_34)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_s_DefaultThreadCurrentCulture_34() const { return ___s_DefaultThreadCurrentCulture_34; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_s_DefaultThreadCurrentCulture_34() { return &___s_DefaultThreadCurrentCulture_34; }
	inline void set_s_DefaultThreadCurrentCulture_34(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___s_DefaultThreadCurrentCulture_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_DefaultThreadCurrentCulture_34), (void*)value);
	}

	inline static int32_t get_offset_of_shared_by_number_35() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___shared_by_number_35)); }
	inline Dictionary_2_tC88A56872F7C79DBB9582D4F3FC22ED5D8E0B98B * get_shared_by_number_35() const { return ___shared_by_number_35; }
	inline Dictionary_2_tC88A56872F7C79DBB9582D4F3FC22ED5D8E0B98B ** get_address_of_shared_by_number_35() { return &___shared_by_number_35; }
	inline void set_shared_by_number_35(Dictionary_2_tC88A56872F7C79DBB9582D4F3FC22ED5D8E0B98B * value)
	{
		___shared_by_number_35 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___shared_by_number_35), (void*)value);
	}

	inline static int32_t get_offset_of_shared_by_name_36() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___shared_by_name_36)); }
	inline Dictionary_2_tBA5388DBB42BF620266F9A48E8B859BBBB224E25 * get_shared_by_name_36() const { return ___shared_by_name_36; }
	inline Dictionary_2_tBA5388DBB42BF620266F9A48E8B859BBBB224E25 ** get_address_of_shared_by_name_36() { return &___shared_by_name_36; }
	inline void set_shared_by_name_36(Dictionary_2_tBA5388DBB42BF620266F9A48E8B859BBBB224E25 * value)
	{
		___shared_by_name_36 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___shared_by_name_36), (void*)value);
	}

	inline static int32_t get_offset_of_IsTaiwanSku_37() { return static_cast<int32_t>(offsetof(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_StaticFields, ___IsTaiwanSku_37)); }
	inline bool get_IsTaiwanSku_37() const { return ___IsTaiwanSku_37; }
	inline bool* get_address_of_IsTaiwanSku_37() { return &___IsTaiwanSku_37; }
	inline void set_IsTaiwanSku_37(bool value)
	{
		___IsTaiwanSku_37 = value;
	}
};

// Native definition for P/Invoke marshalling of System.Globalization.CultureInfo
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_pinvoke
{
	int32_t ___m_isReadOnly_3;
	int32_t ___cultureID_4;
	int32_t ___parent_lcid_5;
	int32_t ___datetime_index_6;
	int32_t ___number_index_7;
	int32_t ___default_calendar_type_8;
	int32_t ___m_useUserOverride_9;
	NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * ___numInfo_10;
	DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F * ___dateTimeInfo_11;
	TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 * ___textInfo_12;
	char* ___m_name_13;
	char* ___englishname_14;
	char* ___nativename_15;
	char* ___iso3lang_16;
	char* ___iso2lang_17;
	char* ___win3lang_18;
	char* ___territory_19;
	char** ___native_calendar_names_20;
	CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 * ___compareInfo_21;
	void* ___textinfo_data_22;
	int32_t ___m_dataItem_23;
	Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 * ___calendar_24;
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_pinvoke* ___parent_culture_25;
	int32_t ___constructed_26;
	Il2CppSafeArray/*NONE*/* ___cached_serialized_form_27;
	CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD_marshaled_pinvoke* ___m_cultureData_28;
	int32_t ___m_isInherited_29;
};
// Native definition for COM marshalling of System.Globalization.CultureInfo
struct CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_com
{
	int32_t ___m_isReadOnly_3;
	int32_t ___cultureID_4;
	int32_t ___parent_lcid_5;
	int32_t ___datetime_index_6;
	int32_t ___number_index_7;
	int32_t ___default_calendar_type_8;
	int32_t ___m_useUserOverride_9;
	NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * ___numInfo_10;
	DateTimeFormatInfo_tF4BB3AA482C2F772D2A9022F78BF8727830FAF5F * ___dateTimeInfo_11;
	TextInfo_t5F1E697CB6A7E5EC80F0DC3A968B9B4A70C291D8 * ___textInfo_12;
	Il2CppChar* ___m_name_13;
	Il2CppChar* ___englishname_14;
	Il2CppChar* ___nativename_15;
	Il2CppChar* ___iso3lang_16;
	Il2CppChar* ___iso2lang_17;
	Il2CppChar* ___win3lang_18;
	Il2CppChar* ___territory_19;
	Il2CppChar** ___native_calendar_names_20;
	CompareInfo_tB9A071DBC11AC00AF2EA2066D0C2AE1DCB1865D1 * ___compareInfo_21;
	void* ___textinfo_data_22;
	int32_t ___m_dataItem_23;
	Calendar_tF55A785ACD277504CF0D2F2C6AD56F76C6E91BD5 * ___calendar_24;
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_marshaled_com* ___parent_culture_25;
	int32_t ___constructed_26;
	Il2CppSafeArray/*NONE*/* ___cached_serialized_form_27;
	CultureData_tF43B080FFA6EB278F4F289BCDA3FB74B6C208ECD_marshaled_com* ___m_cultureData_28;
	int32_t ___m_isInherited_29;
};

// System.String
struct String_t  : public RuntimeObject
{
public:
	// System.Int32 System.String::m_stringLength
	int32_t ___m_stringLength_0;
	// System.Char System.String::m_firstChar
	Il2CppChar ___m_firstChar_1;

public:
	inline static int32_t get_offset_of_m_stringLength_0() { return static_cast<int32_t>(offsetof(String_t, ___m_stringLength_0)); }
	inline int32_t get_m_stringLength_0() const { return ___m_stringLength_0; }
	inline int32_t* get_address_of_m_stringLength_0() { return &___m_stringLength_0; }
	inline void set_m_stringLength_0(int32_t value)
	{
		___m_stringLength_0 = value;
	}

	inline static int32_t get_offset_of_m_firstChar_1() { return static_cast<int32_t>(offsetof(String_t, ___m_firstChar_1)); }
	inline Il2CppChar get_m_firstChar_1() const { return ___m_firstChar_1; }
	inline Il2CppChar* get_address_of_m_firstChar_1() { return &___m_firstChar_1; }
	inline void set_m_firstChar_1(Il2CppChar value)
	{
		___m_firstChar_1 = value;
	}
};

struct String_t_StaticFields
{
public:
	// System.String System.String::Empty
	String_t* ___Empty_5;

public:
	inline static int32_t get_offset_of_Empty_5() { return static_cast<int32_t>(offsetof(String_t_StaticFields, ___Empty_5)); }
	inline String_t* get_Empty_5() const { return ___Empty_5; }
	inline String_t** get_address_of_Empty_5() { return &___Empty_5; }
	inline void set_Empty_5(String_t* value)
	{
		___Empty_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Empty_5), (void*)value);
	}
};


// System.ValueType
struct ValueType_t4D0C27076F7C36E76190FB3328E232BCB1CD1FFF  : public RuntimeObject
{
public:

public:
};

// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t4D0C27076F7C36E76190FB3328E232BCB1CD1FFF_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t4D0C27076F7C36E76190FB3328E232BCB1CD1FFF_marshaled_com
{
};

// TileGenerator/Storage
struct Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C  : public RuntimeObject
{
public:
	// UnityEngine.GameObject TileGenerator/Storage::Tile
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___Tile_0;
	// UnityEngine.GameObject TileGenerator/Storage::Enemy
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___Enemy_1;

public:
	inline static int32_t get_offset_of_Tile_0() { return static_cast<int32_t>(offsetof(Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C, ___Tile_0)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_Tile_0() const { return ___Tile_0; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_Tile_0() { return &___Tile_0; }
	inline void set_Tile_0(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___Tile_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Tile_0), (void*)value);
	}

	inline static int32_t get_offset_of_Enemy_1() { return static_cast<int32_t>(offsetof(Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C, ___Enemy_1)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_Enemy_1() const { return ___Enemy_1; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_Enemy_1() { return &___Enemy_1; }
	inline void set_Enemy_1(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___Enemy_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Enemy_1), (void*)value);
	}
};


// TileObjDefinitions
struct TileObjDefinitions_t73AF1AC1C87EE78EE03E95AC0945588D8BFE9690  : public RuntimeObject
{
public:
	// UnityEngine.Material TileObjDefinitions::material
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___material_0;
	// System.Single TileObjDefinitions::deletePos
	float ___deletePos_1;

public:
	inline static int32_t get_offset_of_material_0() { return static_cast<int32_t>(offsetof(TileObjDefinitions_t73AF1AC1C87EE78EE03E95AC0945588D8BFE9690, ___material_0)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_material_0() const { return ___material_0; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_material_0() { return &___material_0; }
	inline void set_material_0(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___material_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___material_0), (void*)value);
	}

	inline static int32_t get_offset_of_deletePos_1() { return static_cast<int32_t>(offsetof(TileObjDefinitions_t73AF1AC1C87EE78EE03E95AC0945588D8BFE9690, ___deletePos_1)); }
	inline float get_deletePos_1() const { return ___deletePos_1; }
	inline float* get_address_of_deletePos_1() { return &___deletePos_1; }
	inline void set_deletePos_1(float value)
	{
		___deletePos_1 = value;
	}
};


// TitleManager/<Splash>d__10
struct U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A  : public RuntimeObject
{
public:
	// System.Int32 TitleManager/<Splash>d__10::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TitleManager/<Splash>d__10::<>2__current
	RuntimeObject * ___U3CU3E2__current_1;
	// TitleManager TitleManager/<Splash>d__10::<>4__this
	TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * ___U3CU3E4__this_2;
	// System.Single TitleManager/<Splash>d__10::<final>5__2
	float ___U3CfinalU3E5__2_3;
	// System.Single TitleManager/<Splash>d__10::<timer>5__3
	float ___U3CtimerU3E5__3_4;

public:
	inline static int32_t get_offset_of_U3CU3E1__state_0() { return static_cast<int32_t>(offsetof(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A, ___U3CU3E1__state_0)); }
	inline int32_t get_U3CU3E1__state_0() const { return ___U3CU3E1__state_0; }
	inline int32_t* get_address_of_U3CU3E1__state_0() { return &___U3CU3E1__state_0; }
	inline void set_U3CU3E1__state_0(int32_t value)
	{
		___U3CU3E1__state_0 = value;
	}

	inline static int32_t get_offset_of_U3CU3E2__current_1() { return static_cast<int32_t>(offsetof(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A, ___U3CU3E2__current_1)); }
	inline RuntimeObject * get_U3CU3E2__current_1() const { return ___U3CU3E2__current_1; }
	inline RuntimeObject ** get_address_of_U3CU3E2__current_1() { return &___U3CU3E2__current_1; }
	inline void set_U3CU3E2__current_1(RuntimeObject * value)
	{
		___U3CU3E2__current_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E2__current_1), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3E4__this_2() { return static_cast<int32_t>(offsetof(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A, ___U3CU3E4__this_2)); }
	inline TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * get_U3CU3E4__this_2() const { return ___U3CU3E4__this_2; }
	inline TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C ** get_address_of_U3CU3E4__this_2() { return &___U3CU3E4__this_2; }
	inline void set_U3CU3E4__this_2(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * value)
	{
		___U3CU3E4__this_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E4__this_2), (void*)value);
	}

	inline static int32_t get_offset_of_U3CfinalU3E5__2_3() { return static_cast<int32_t>(offsetof(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A, ___U3CfinalU3E5__2_3)); }
	inline float get_U3CfinalU3E5__2_3() const { return ___U3CfinalU3E5__2_3; }
	inline float* get_address_of_U3CfinalU3E5__2_3() { return &___U3CfinalU3E5__2_3; }
	inline void set_U3CfinalU3E5__2_3(float value)
	{
		___U3CfinalU3E5__2_3 = value;
	}

	inline static int32_t get_offset_of_U3CtimerU3E5__3_4() { return static_cast<int32_t>(offsetof(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A, ___U3CtimerU3E5__3_4)); }
	inline float get_U3CtimerU3E5__3_4() const { return ___U3CtimerU3E5__3_4; }
	inline float* get_address_of_U3CtimerU3E5__3_4() { return &___U3CtimerU3E5__3_4; }
	inline void set_U3CtimerU3E5__3_4(float value)
	{
		___U3CtimerU3E5__3_4 = value;
	}
};


// Transforms
struct Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12  : public RuntimeObject
{
public:
	// UnityEngine.Transform Transforms::progress
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___progress_0;
	// UnityEngine.Transform Transforms::camera
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___camera_1;
	// UnityEngine.Transform Transforms::ball
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___ball_2;

public:
	inline static int32_t get_offset_of_progress_0() { return static_cast<int32_t>(offsetof(Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12, ___progress_0)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_progress_0() const { return ___progress_0; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_progress_0() { return &___progress_0; }
	inline void set_progress_0(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___progress_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___progress_0), (void*)value);
	}

	inline static int32_t get_offset_of_camera_1() { return static_cast<int32_t>(offsetof(Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12, ___camera_1)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_camera_1() const { return ___camera_1; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_camera_1() { return &___camera_1; }
	inline void set_camera_1(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___camera_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___camera_1), (void*)value);
	}

	inline static int32_t get_offset_of_ball_2() { return static_cast<int32_t>(offsetof(Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12, ___ball_2)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_ball_2() const { return ___ball_2; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_ball_2() { return &___ball_2; }
	inline void set_ball_2(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___ball_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ball_2), (void*)value);
	}
};


// Turret/<Prepare>d__25
struct U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5  : public RuntimeObject
{
public:
	// System.Int32 Turret/<Prepare>d__25::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object Turret/<Prepare>d__25::<>2__current
	RuntimeObject * ___U3CU3E2__current_1;
	// Turret Turret/<Prepare>d__25::<>4__this
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * ___U3CU3E4__this_2;

public:
	inline static int32_t get_offset_of_U3CU3E1__state_0() { return static_cast<int32_t>(offsetof(U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5, ___U3CU3E1__state_0)); }
	inline int32_t get_U3CU3E1__state_0() const { return ___U3CU3E1__state_0; }
	inline int32_t* get_address_of_U3CU3E1__state_0() { return &___U3CU3E1__state_0; }
	inline void set_U3CU3E1__state_0(int32_t value)
	{
		___U3CU3E1__state_0 = value;
	}

	inline static int32_t get_offset_of_U3CU3E2__current_1() { return static_cast<int32_t>(offsetof(U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5, ___U3CU3E2__current_1)); }
	inline RuntimeObject * get_U3CU3E2__current_1() const { return ___U3CU3E2__current_1; }
	inline RuntimeObject ** get_address_of_U3CU3E2__current_1() { return &___U3CU3E2__current_1; }
	inline void set_U3CU3E2__current_1(RuntimeObject * value)
	{
		___U3CU3E2__current_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E2__current_1), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3E4__this_2() { return static_cast<int32_t>(offsetof(U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5, ___U3CU3E4__this_2)); }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * get_U3CU3E4__this_2() const { return ___U3CU3E4__this_2; }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E ** get_address_of_U3CU3E4__this_2() { return &___U3CU3E4__this_2; }
	inline void set_U3CU3E4__this_2(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * value)
	{
		___U3CU3E4__this_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E4__this_2), (void*)value);
	}
};


// UnityEngine.EventSystems.AbstractEventData
struct AbstractEventData_t636F385820C291DAE25897BCEB4FBCADDA3B75F6  : public RuntimeObject
{
public:
	// System.Boolean UnityEngine.EventSystems.AbstractEventData::m_Used
	bool ___m_Used_0;

public:
	inline static int32_t get_offset_of_m_Used_0() { return static_cast<int32_t>(offsetof(AbstractEventData_t636F385820C291DAE25897BCEB4FBCADDA3B75F6, ___m_Used_0)); }
	inline bool get_m_Used_0() const { return ___m_Used_0; }
	inline bool* get_address_of_m_Used_0() { return &___m_Used_0; }
	inline void set_m_Used_0(bool value)
	{
		___m_Used_0 = value;
	}
};


// UnityEngine.Events.UnityEventBase
struct UnityEventBase_t6E0F7823762EE94BB8489B5AE41C7802A266D3D5  : public RuntimeObject
{
public:
	// UnityEngine.Events.InvokableCallList UnityEngine.Events.UnityEventBase::m_Calls
	InvokableCallList_t18AA4F473C7B295216B7D4B9723B4F3DFCCC9A3F * ___m_Calls_0;
	// UnityEngine.Events.PersistentCallGroup UnityEngine.Events.UnityEventBase::m_PersistentCalls
	PersistentCallGroup_t6E5DF2EBDA42794B5FE0C6DAA97DF65F0BFF571F * ___m_PersistentCalls_1;
	// System.Boolean UnityEngine.Events.UnityEventBase::m_CallsDirty
	bool ___m_CallsDirty_2;

public:
	inline static int32_t get_offset_of_m_Calls_0() { return static_cast<int32_t>(offsetof(UnityEventBase_t6E0F7823762EE94BB8489B5AE41C7802A266D3D5, ___m_Calls_0)); }
	inline InvokableCallList_t18AA4F473C7B295216B7D4B9723B4F3DFCCC9A3F * get_m_Calls_0() const { return ___m_Calls_0; }
	inline InvokableCallList_t18AA4F473C7B295216B7D4B9723B4F3DFCCC9A3F ** get_address_of_m_Calls_0() { return &___m_Calls_0; }
	inline void set_m_Calls_0(InvokableCallList_t18AA4F473C7B295216B7D4B9723B4F3DFCCC9A3F * value)
	{
		___m_Calls_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Calls_0), (void*)value);
	}

	inline static int32_t get_offset_of_m_PersistentCalls_1() { return static_cast<int32_t>(offsetof(UnityEventBase_t6E0F7823762EE94BB8489B5AE41C7802A266D3D5, ___m_PersistentCalls_1)); }
	inline PersistentCallGroup_t6E5DF2EBDA42794B5FE0C6DAA97DF65F0BFF571F * get_m_PersistentCalls_1() const { return ___m_PersistentCalls_1; }
	inline PersistentCallGroup_t6E5DF2EBDA42794B5FE0C6DAA97DF65F0BFF571F ** get_address_of_m_PersistentCalls_1() { return &___m_PersistentCalls_1; }
	inline void set_m_PersistentCalls_1(PersistentCallGroup_t6E5DF2EBDA42794B5FE0C6DAA97DF65F0BFF571F * value)
	{
		___m_PersistentCalls_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_PersistentCalls_1), (void*)value);
	}

	inline static int32_t get_offset_of_m_CallsDirty_2() { return static_cast<int32_t>(offsetof(UnityEventBase_t6E0F7823762EE94BB8489B5AE41C7802A266D3D5, ___m_CallsDirty_2)); }
	inline bool get_m_CallsDirty_2() const { return ___m_CallsDirty_2; }
	inline bool* get_address_of_m_CallsDirty_2() { return &___m_CallsDirty_2; }
	inline void set_m_CallsDirty_2(bool value)
	{
		___m_CallsDirty_2 = value;
	}
};


// UnityEngine.YieldInstruction
struct YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44  : public RuntimeObject
{
public:

public:
};

// Native definition for P/Invoke marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_pinvoke
{
};
// Native definition for COM marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_com
{
};

// UnityStandardAssets.ImageEffects.Quads
struct Quads_tA0B144C327A2BF0B37F834184D33E462F988169A  : public RuntimeObject
{
public:

public:
};

struct Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields
{
public:
	// UnityEngine.Mesh[] UnityStandardAssets.ImageEffects.Quads::meshes
	MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* ___meshes_0;
	// System.Int32 UnityStandardAssets.ImageEffects.Quads::currentQuads
	int32_t ___currentQuads_1;

public:
	inline static int32_t get_offset_of_meshes_0() { return static_cast<int32_t>(offsetof(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields, ___meshes_0)); }
	inline MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* get_meshes_0() const { return ___meshes_0; }
	inline MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89** get_address_of_meshes_0() { return &___meshes_0; }
	inline void set_meshes_0(MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* value)
	{
		___meshes_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___meshes_0), (void*)value);
	}

	inline static int32_t get_offset_of_currentQuads_1() { return static_cast<int32_t>(offsetof(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields, ___currentQuads_1)); }
	inline int32_t get_currentQuads_1() const { return ___currentQuads_1; }
	inline int32_t* get_address_of_currentQuads_1() { return &___currentQuads_1; }
	inline void set_currentQuads_1(int32_t value)
	{
		___currentQuads_1 = value;
	}
};


// dataCapsule
struct dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3  : public RuntimeObject
{
public:
	// System.Int32 dataCapsule::ID
	int32_t ___ID_0;
	// System.Int32 dataCapsule::enemyID
	int32_t ___enemyID_1;
	// System.String dataCapsule::Args
	String_t* ___Args_2;
	// System.String dataCapsule::enemyArgs
	String_t* ___enemyArgs_3;

public:
	inline static int32_t get_offset_of_ID_0() { return static_cast<int32_t>(offsetof(dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3, ___ID_0)); }
	inline int32_t get_ID_0() const { return ___ID_0; }
	inline int32_t* get_address_of_ID_0() { return &___ID_0; }
	inline void set_ID_0(int32_t value)
	{
		___ID_0 = value;
	}

	inline static int32_t get_offset_of_enemyID_1() { return static_cast<int32_t>(offsetof(dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3, ___enemyID_1)); }
	inline int32_t get_enemyID_1() const { return ___enemyID_1; }
	inline int32_t* get_address_of_enemyID_1() { return &___enemyID_1; }
	inline void set_enemyID_1(int32_t value)
	{
		___enemyID_1 = value;
	}

	inline static int32_t get_offset_of_Args_2() { return static_cast<int32_t>(offsetof(dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3, ___Args_2)); }
	inline String_t* get_Args_2() const { return ___Args_2; }
	inline String_t** get_address_of_Args_2() { return &___Args_2; }
	inline void set_Args_2(String_t* value)
	{
		___Args_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Args_2), (void*)value);
	}

	inline static int32_t get_offset_of_enemyArgs_3() { return static_cast<int32_t>(offsetof(dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3, ___enemyArgs_3)); }
	inline String_t* get_enemyArgs_3() const { return ___enemyArgs_3; }
	inline String_t** get_address_of_enemyArgs_3() { return &___enemyArgs_3; }
	inline void set_enemyArgs_3(String_t* value)
	{
		___enemyArgs_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___enemyArgs_3), (void*)value);
	}
};


// utils
struct utils_t9F5B108A0C44480E44A3C0D014D48A829743187A  : public RuntimeObject
{
public:

public:
};


// DropEasing
struct DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA 
{
public:
	// System.Single DropEasing::<elasticity>k__BackingField
	float ___U3CelasticityU3Ek__BackingField_0;
	// System.Single DropEasing::<gravity>k__BackingField
	float ___U3CgravityU3Ek__BackingField_1;
	// System.Single DropEasing::<nMax>k__BackingField
	float ___U3CnMaxU3Ek__BackingField_2;
	// System.Single DropEasing::<distancing>k__BackingField
	float ___U3CdistancingU3Ek__BackingField_3;

public:
	inline static int32_t get_offset_of_U3CelasticityU3Ek__BackingField_0() { return static_cast<int32_t>(offsetof(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA, ___U3CelasticityU3Ek__BackingField_0)); }
	inline float get_U3CelasticityU3Ek__BackingField_0() const { return ___U3CelasticityU3Ek__BackingField_0; }
	inline float* get_address_of_U3CelasticityU3Ek__BackingField_0() { return &___U3CelasticityU3Ek__BackingField_0; }
	inline void set_U3CelasticityU3Ek__BackingField_0(float value)
	{
		___U3CelasticityU3Ek__BackingField_0 = value;
	}

	inline static int32_t get_offset_of_U3CgravityU3Ek__BackingField_1() { return static_cast<int32_t>(offsetof(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA, ___U3CgravityU3Ek__BackingField_1)); }
	inline float get_U3CgravityU3Ek__BackingField_1() const { return ___U3CgravityU3Ek__BackingField_1; }
	inline float* get_address_of_U3CgravityU3Ek__BackingField_1() { return &___U3CgravityU3Ek__BackingField_1; }
	inline void set_U3CgravityU3Ek__BackingField_1(float value)
	{
		___U3CgravityU3Ek__BackingField_1 = value;
	}

	inline static int32_t get_offset_of_U3CnMaxU3Ek__BackingField_2() { return static_cast<int32_t>(offsetof(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA, ___U3CnMaxU3Ek__BackingField_2)); }
	inline float get_U3CnMaxU3Ek__BackingField_2() const { return ___U3CnMaxU3Ek__BackingField_2; }
	inline float* get_address_of_U3CnMaxU3Ek__BackingField_2() { return &___U3CnMaxU3Ek__BackingField_2; }
	inline void set_U3CnMaxU3Ek__BackingField_2(float value)
	{
		___U3CnMaxU3Ek__BackingField_2 = value;
	}

	inline static int32_t get_offset_of_U3CdistancingU3Ek__BackingField_3() { return static_cast<int32_t>(offsetof(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA, ___U3CdistancingU3Ek__BackingField_3)); }
	inline float get_U3CdistancingU3Ek__BackingField_3() const { return ___U3CdistancingU3Ek__BackingField_3; }
	inline float* get_address_of_U3CdistancingU3Ek__BackingField_3() { return &___U3CdistancingU3Ek__BackingField_3; }
	inline void set_U3CdistancingU3Ek__BackingField_3(float value)
	{
		___U3CdistancingU3Ek__BackingField_3 = value;
	}
};


// FilterInfo
struct FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 
{
public:
	// System.Int32 FilterInfo::<pos>k__BackingField
	int32_t ___U3CposU3Ek__BackingField_0;
	// System.String[] FilterInfo::<data>k__BackingField
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___U3CdataU3Ek__BackingField_1;

public:
	inline static int32_t get_offset_of_U3CposU3Ek__BackingField_0() { return static_cast<int32_t>(offsetof(FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68, ___U3CposU3Ek__BackingField_0)); }
	inline int32_t get_U3CposU3Ek__BackingField_0() const { return ___U3CposU3Ek__BackingField_0; }
	inline int32_t* get_address_of_U3CposU3Ek__BackingField_0() { return &___U3CposU3Ek__BackingField_0; }
	inline void set_U3CposU3Ek__BackingField_0(int32_t value)
	{
		___U3CposU3Ek__BackingField_0 = value;
	}

	inline static int32_t get_offset_of_U3CdataU3Ek__BackingField_1() { return static_cast<int32_t>(offsetof(FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68, ___U3CdataU3Ek__BackingField_1)); }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* get_U3CdataU3Ek__BackingField_1() const { return ___U3CdataU3Ek__BackingField_1; }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E** get_address_of_U3CdataU3Ek__BackingField_1() { return &___U3CdataU3Ek__BackingField_1; }
	inline void set_U3CdataU3Ek__BackingField_1(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* value)
	{
		___U3CdataU3Ek__BackingField_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CdataU3Ek__BackingField_1), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of FilterInfo
struct FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68_marshaled_pinvoke
{
	int32_t ___U3CposU3Ek__BackingField_0;
	char** ___U3CdataU3Ek__BackingField_1;
};
// Native definition for COM marshalling of FilterInfo
struct FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68_marshaled_com
{
	int32_t ___U3CposU3Ek__BackingField_0;
	Il2CppChar** ___U3CdataU3Ek__BackingField_1;
};

// System.Boolean
struct Boolean_tB53F6830F670160873277339AA58F15CAED4399C 
{
public:
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Boolean_tB53F6830F670160873277339AA58F15CAED4399C, ___m_value_0)); }
	inline bool get_m_value_0() const { return ___m_value_0; }
	inline bool* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(bool value)
	{
		___m_value_0 = value;
	}
};

struct Boolean_tB53F6830F670160873277339AA58F15CAED4399C_StaticFields
{
public:
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;

public:
	inline static int32_t get_offset_of_TrueString_5() { return static_cast<int32_t>(offsetof(Boolean_tB53F6830F670160873277339AA58F15CAED4399C_StaticFields, ___TrueString_5)); }
	inline String_t* get_TrueString_5() const { return ___TrueString_5; }
	inline String_t** get_address_of_TrueString_5() { return &___TrueString_5; }
	inline void set_TrueString_5(String_t* value)
	{
		___TrueString_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___TrueString_5), (void*)value);
	}

	inline static int32_t get_offset_of_FalseString_6() { return static_cast<int32_t>(offsetof(Boolean_tB53F6830F670160873277339AA58F15CAED4399C_StaticFields, ___FalseString_6)); }
	inline String_t* get_FalseString_6() const { return ___FalseString_6; }
	inline String_t** get_address_of_FalseString_6() { return &___FalseString_6; }
	inline void set_FalseString_6(String_t* value)
	{
		___FalseString_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FalseString_6), (void*)value);
	}
};


// System.Byte
struct Byte_tF87C579059BD4633E6840EBBBEEF899C6E33EF07 
{
public:
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Byte_tF87C579059BD4633E6840EBBBEEF899C6E33EF07, ___m_value_0)); }
	inline uint8_t get_m_value_0() const { return ___m_value_0; }
	inline uint8_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint8_t value)
	{
		___m_value_0 = value;
	}
};


// System.Char
struct Char_tBF22D9FC341BE970735250BB6FF1A4A92BBA58B9 
{
public:
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Char_tBF22D9FC341BE970735250BB6FF1A4A92BBA58B9, ___m_value_0)); }
	inline Il2CppChar get_m_value_0() const { return ___m_value_0; }
	inline Il2CppChar* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(Il2CppChar value)
	{
		___m_value_0 = value;
	}
};

struct Char_tBF22D9FC341BE970735250BB6FF1A4A92BBA58B9_StaticFields
{
public:
	// System.Byte[] System.Char::categoryForLatin1
	ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* ___categoryForLatin1_3;

public:
	inline static int32_t get_offset_of_categoryForLatin1_3() { return static_cast<int32_t>(offsetof(Char_tBF22D9FC341BE970735250BB6FF1A4A92BBA58B9_StaticFields, ___categoryForLatin1_3)); }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* get_categoryForLatin1_3() const { return ___categoryForLatin1_3; }
	inline ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821** get_address_of_categoryForLatin1_3() { return &___categoryForLatin1_3; }
	inline void set_categoryForLatin1_3(ByteU5BU5D_tD06FDBE8142446525DF1C40351D523A228373821* value)
	{
		___categoryForLatin1_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___categoryForLatin1_3), (void*)value);
	}
};


// System.Enum
struct Enum_t2AF27C02B8653AE29442467390005ABC74D8F521  : public ValueType_t4D0C27076F7C36E76190FB3328E232BCB1CD1FFF
{
public:

public:
};

struct Enum_t2AF27C02B8653AE29442467390005ABC74D8F521_StaticFields
{
public:
	// System.Char[] System.Enum::enumSeperatorCharArray
	CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* ___enumSeperatorCharArray_0;

public:
	inline static int32_t get_offset_of_enumSeperatorCharArray_0() { return static_cast<int32_t>(offsetof(Enum_t2AF27C02B8653AE29442467390005ABC74D8F521_StaticFields, ___enumSeperatorCharArray_0)); }
	inline CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* get_enumSeperatorCharArray_0() const { return ___enumSeperatorCharArray_0; }
	inline CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2** get_address_of_enumSeperatorCharArray_0() { return &___enumSeperatorCharArray_0; }
	inline void set_enumSeperatorCharArray_0(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* value)
	{
		___enumSeperatorCharArray_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___enumSeperatorCharArray_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.Enum
struct Enum_t2AF27C02B8653AE29442467390005ABC74D8F521_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Enum
struct Enum_t2AF27C02B8653AE29442467390005ABC74D8F521_marshaled_com
{
};

// System.Int32
struct Int32_t585191389E07734F19F3156FF88FB3EF4800D102 
{
public:
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Int32_t585191389E07734F19F3156FF88FB3EF4800D102, ___m_value_0)); }
	inline int32_t get_m_value_0() const { return ___m_value_0; }
	inline int32_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int32_t value)
	{
		___m_value_0 = value;
	}
};


// System.IntPtr
struct IntPtr_t 
{
public:
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(IntPtr_t, ___m_value_0)); }
	inline void* get_m_value_0() const { return ___m_value_0; }
	inline void** get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(void* value)
	{
		___m_value_0 = value;
	}
};

struct IntPtr_t_StaticFields
{
public:
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;

public:
	inline static int32_t get_offset_of_Zero_1() { return static_cast<int32_t>(offsetof(IntPtr_t_StaticFields, ___Zero_1)); }
	inline intptr_t get_Zero_1() const { return ___Zero_1; }
	inline intptr_t* get_address_of_Zero_1() { return &___Zero_1; }
	inline void set_Zero_1(intptr_t value)
	{
		___Zero_1 = value;
	}
};


// System.Single
struct Single_tDDDA9169C4E4E308AC6D7A824F9B28DC82204AE1 
{
public:
	// System.Single System.Single::m_value
	float ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Single_tDDDA9169C4E4E308AC6D7A824F9B28DC82204AE1, ___m_value_0)); }
	inline float get_m_value_0() const { return ___m_value_0; }
	inline float* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(float value)
	{
		___m_value_0 = value;
	}
};


// System.Void
struct Void_t22962CB4C05B1D89B55A6E1139F0E87A90987017 
{
public:
	union
	{
		struct
		{
		};
		uint8_t Void_t22962CB4C05B1D89B55A6E1139F0E87A90987017__padding[1];
	};

public:
};


// UnityEngine.Color
struct Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 
{
public:
	// System.Single UnityEngine.Color::r
	float ___r_0;
	// System.Single UnityEngine.Color::g
	float ___g_1;
	// System.Single UnityEngine.Color::b
	float ___b_2;
	// System.Single UnityEngine.Color::a
	float ___a_3;

public:
	inline static int32_t get_offset_of_r_0() { return static_cast<int32_t>(offsetof(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2, ___r_0)); }
	inline float get_r_0() const { return ___r_0; }
	inline float* get_address_of_r_0() { return &___r_0; }
	inline void set_r_0(float value)
	{
		___r_0 = value;
	}

	inline static int32_t get_offset_of_g_1() { return static_cast<int32_t>(offsetof(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2, ___g_1)); }
	inline float get_g_1() const { return ___g_1; }
	inline float* get_address_of_g_1() { return &___g_1; }
	inline void set_g_1(float value)
	{
		___g_1 = value;
	}

	inline static int32_t get_offset_of_b_2() { return static_cast<int32_t>(offsetof(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2, ___b_2)); }
	inline float get_b_2() const { return ___b_2; }
	inline float* get_address_of_b_2() { return &___b_2; }
	inline void set_b_2(float value)
	{
		___b_2 = value;
	}

	inline static int32_t get_offset_of_a_3() { return static_cast<int32_t>(offsetof(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2, ___a_3)); }
	inline float get_a_3() const { return ___a_3; }
	inline float* get_address_of_a_3() { return &___a_3; }
	inline void set_a_3(float value)
	{
		___a_3 = value;
	}
};


// UnityEngine.DrivenRectTransformTracker
struct DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03 
{
public:
	union
	{
		struct
		{
		};
		uint8_t DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03__padding[1];
	};

public:
};


// UnityEngine.EventSystems.BaseEventData
struct BaseEventData_t46C9D2AE3183A742EDE89944AF64A23DBF1B80A5  : public AbstractEventData_t636F385820C291DAE25897BCEB4FBCADDA3B75F6
{
public:
	// UnityEngine.EventSystems.EventSystem UnityEngine.EventSystems.BaseEventData::m_EventSystem
	EventSystem_t06ACEF1C8D95D44D3A7F57ED4BAA577101B4EA77 * ___m_EventSystem_1;

public:
	inline static int32_t get_offset_of_m_EventSystem_1() { return static_cast<int32_t>(offsetof(BaseEventData_t46C9D2AE3183A742EDE89944AF64A23DBF1B80A5, ___m_EventSystem_1)); }
	inline EventSystem_t06ACEF1C8D95D44D3A7F57ED4BAA577101B4EA77 * get_m_EventSystem_1() const { return ___m_EventSystem_1; }
	inline EventSystem_t06ACEF1C8D95D44D3A7F57ED4BAA577101B4EA77 ** get_address_of_m_EventSystem_1() { return &___m_EventSystem_1; }
	inline void set_m_EventSystem_1(EventSystem_t06ACEF1C8D95D44D3A7F57ED4BAA577101B4EA77 * value)
	{
		___m_EventSystem_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_EventSystem_1), (void*)value);
	}
};


// UnityEngine.Events.UnityEvent`1<System.Boolean>
struct UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299  : public UnityEventBase_t6E0F7823762EE94BB8489B5AE41C7802A266D3D5
{
public:
	// System.Object[] UnityEngine.Events.UnityEvent`1::m_InvokeArray
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* ___m_InvokeArray_3;

public:
	inline static int32_t get_offset_of_m_InvokeArray_3() { return static_cast<int32_t>(offsetof(UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299, ___m_InvokeArray_3)); }
	inline ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* get_m_InvokeArray_3() const { return ___m_InvokeArray_3; }
	inline ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A** get_address_of_m_InvokeArray_3() { return &___m_InvokeArray_3; }
	inline void set_m_InvokeArray_3(ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* value)
	{
		___m_InvokeArray_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_InvokeArray_3), (void*)value);
	}
};


// UnityEngine.UI.SpriteState
struct SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A 
{
public:
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_HighlightedSprite
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_HighlightedSprite_0;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_PressedSprite
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_PressedSprite_1;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_SelectedSprite
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_SelectedSprite_2;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_DisabledSprite
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_DisabledSprite_3;

public:
	inline static int32_t get_offset_of_m_HighlightedSprite_0() { return static_cast<int32_t>(offsetof(SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A, ___m_HighlightedSprite_0)); }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * get_m_HighlightedSprite_0() const { return ___m_HighlightedSprite_0; }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 ** get_address_of_m_HighlightedSprite_0() { return &___m_HighlightedSprite_0; }
	inline void set_m_HighlightedSprite_0(Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * value)
	{
		___m_HighlightedSprite_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_HighlightedSprite_0), (void*)value);
	}

	inline static int32_t get_offset_of_m_PressedSprite_1() { return static_cast<int32_t>(offsetof(SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A, ___m_PressedSprite_1)); }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * get_m_PressedSprite_1() const { return ___m_PressedSprite_1; }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 ** get_address_of_m_PressedSprite_1() { return &___m_PressedSprite_1; }
	inline void set_m_PressedSprite_1(Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * value)
	{
		___m_PressedSprite_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_PressedSprite_1), (void*)value);
	}

	inline static int32_t get_offset_of_m_SelectedSprite_2() { return static_cast<int32_t>(offsetof(SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A, ___m_SelectedSprite_2)); }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * get_m_SelectedSprite_2() const { return ___m_SelectedSprite_2; }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 ** get_address_of_m_SelectedSprite_2() { return &___m_SelectedSprite_2; }
	inline void set_m_SelectedSprite_2(Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * value)
	{
		___m_SelectedSprite_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_SelectedSprite_2), (void*)value);
	}

	inline static int32_t get_offset_of_m_DisabledSprite_3() { return static_cast<int32_t>(offsetof(SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A, ___m_DisabledSprite_3)); }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * get_m_DisabledSprite_3() const { return ___m_DisabledSprite_3; }
	inline Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 ** get_address_of_m_DisabledSprite_3() { return &___m_DisabledSprite_3; }
	inline void set_m_DisabledSprite_3(Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * value)
	{
		___m_DisabledSprite_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_DisabledSprite_3), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.UI.SpriteState
struct SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A_marshaled_pinvoke
{
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_HighlightedSprite_0;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_PressedSprite_1;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_SelectedSprite_2;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_DisabledSprite_3;
};
// Native definition for COM marshalling of UnityEngine.UI.SpriteState
struct SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A_marshaled_com
{
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_HighlightedSprite_0;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_PressedSprite_1;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_SelectedSprite_2;
	Sprite_tCA09498D612D08DE668653AF1E9C12BF53434198 * ___m_DisabledSprite_3;
};

// UnityEngine.Vector2
struct Vector2_tA85D2DD88578276CA8A8796756458277E72D073D 
{
public:
	// System.Single UnityEngine.Vector2::x
	float ___x_0;
	// System.Single UnityEngine.Vector2::y
	float ___y_1;

public:
	inline static int32_t get_offset_of_x_0() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D, ___x_0)); }
	inline float get_x_0() const { return ___x_0; }
	inline float* get_address_of_x_0() { return &___x_0; }
	inline void set_x_0(float value)
	{
		___x_0 = value;
	}

	inline static int32_t get_offset_of_y_1() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D, ___y_1)); }
	inline float get_y_1() const { return ___y_1; }
	inline float* get_address_of_y_1() { return &___y_1; }
	inline void set_y_1(float value)
	{
		___y_1 = value;
	}
};

struct Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields
{
public:
	// UnityEngine.Vector2 UnityEngine.Vector2::zeroVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___zeroVector_2;
	// UnityEngine.Vector2 UnityEngine.Vector2::oneVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___oneVector_3;
	// UnityEngine.Vector2 UnityEngine.Vector2::upVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___upVector_4;
	// UnityEngine.Vector2 UnityEngine.Vector2::downVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___downVector_5;
	// UnityEngine.Vector2 UnityEngine.Vector2::leftVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___leftVector_6;
	// UnityEngine.Vector2 UnityEngine.Vector2::rightVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___rightVector_7;
	// UnityEngine.Vector2 UnityEngine.Vector2::positiveInfinityVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___positiveInfinityVector_8;
	// UnityEngine.Vector2 UnityEngine.Vector2::negativeInfinityVector
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___negativeInfinityVector_9;

public:
	inline static int32_t get_offset_of_zeroVector_2() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___zeroVector_2)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_zeroVector_2() const { return ___zeroVector_2; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_zeroVector_2() { return &___zeroVector_2; }
	inline void set_zeroVector_2(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___zeroVector_2 = value;
	}

	inline static int32_t get_offset_of_oneVector_3() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___oneVector_3)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_oneVector_3() const { return ___oneVector_3; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_oneVector_3() { return &___oneVector_3; }
	inline void set_oneVector_3(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___oneVector_3 = value;
	}

	inline static int32_t get_offset_of_upVector_4() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___upVector_4)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_upVector_4() const { return ___upVector_4; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_upVector_4() { return &___upVector_4; }
	inline void set_upVector_4(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___upVector_4 = value;
	}

	inline static int32_t get_offset_of_downVector_5() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___downVector_5)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_downVector_5() const { return ___downVector_5; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_downVector_5() { return &___downVector_5; }
	inline void set_downVector_5(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___downVector_5 = value;
	}

	inline static int32_t get_offset_of_leftVector_6() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___leftVector_6)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_leftVector_6() const { return ___leftVector_6; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_leftVector_6() { return &___leftVector_6; }
	inline void set_leftVector_6(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___leftVector_6 = value;
	}

	inline static int32_t get_offset_of_rightVector_7() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___rightVector_7)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_rightVector_7() const { return ___rightVector_7; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_rightVector_7() { return &___rightVector_7; }
	inline void set_rightVector_7(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___rightVector_7 = value;
	}

	inline static int32_t get_offset_of_positiveInfinityVector_8() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___positiveInfinityVector_8)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_positiveInfinityVector_8() const { return ___positiveInfinityVector_8; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_positiveInfinityVector_8() { return &___positiveInfinityVector_8; }
	inline void set_positiveInfinityVector_8(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___positiveInfinityVector_8 = value;
	}

	inline static int32_t get_offset_of_negativeInfinityVector_9() { return static_cast<int32_t>(offsetof(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D_StaticFields, ___negativeInfinityVector_9)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_negativeInfinityVector_9() const { return ___negativeInfinityVector_9; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_negativeInfinityVector_9() { return &___negativeInfinityVector_9; }
	inline void set_negativeInfinityVector_9(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___negativeInfinityVector_9 = value;
	}
};


// UnityEngine.Vector3
struct Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 
{
public:
	// System.Single UnityEngine.Vector3::x
	float ___x_2;
	// System.Single UnityEngine.Vector3::y
	float ___y_3;
	// System.Single UnityEngine.Vector3::z
	float ___z_4;

public:
	inline static int32_t get_offset_of_x_2() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720, ___x_2)); }
	inline float get_x_2() const { return ___x_2; }
	inline float* get_address_of_x_2() { return &___x_2; }
	inline void set_x_2(float value)
	{
		___x_2 = value;
	}

	inline static int32_t get_offset_of_y_3() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720, ___y_3)); }
	inline float get_y_3() const { return ___y_3; }
	inline float* get_address_of_y_3() { return &___y_3; }
	inline void set_y_3(float value)
	{
		___y_3 = value;
	}

	inline static int32_t get_offset_of_z_4() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720, ___z_4)); }
	inline float get_z_4() const { return ___z_4; }
	inline float* get_address_of_z_4() { return &___z_4; }
	inline void set_z_4(float value)
	{
		___z_4 = value;
	}
};

struct Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields
{
public:
	// UnityEngine.Vector3 UnityEngine.Vector3::zeroVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___zeroVector_5;
	// UnityEngine.Vector3 UnityEngine.Vector3::oneVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___oneVector_6;
	// UnityEngine.Vector3 UnityEngine.Vector3::upVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___upVector_7;
	// UnityEngine.Vector3 UnityEngine.Vector3::downVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___downVector_8;
	// UnityEngine.Vector3 UnityEngine.Vector3::leftVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___leftVector_9;
	// UnityEngine.Vector3 UnityEngine.Vector3::rightVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___rightVector_10;
	// UnityEngine.Vector3 UnityEngine.Vector3::forwardVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___forwardVector_11;
	// UnityEngine.Vector3 UnityEngine.Vector3::backVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___backVector_12;
	// UnityEngine.Vector3 UnityEngine.Vector3::positiveInfinityVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___positiveInfinityVector_13;
	// UnityEngine.Vector3 UnityEngine.Vector3::negativeInfinityVector
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___negativeInfinityVector_14;

public:
	inline static int32_t get_offset_of_zeroVector_5() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___zeroVector_5)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_zeroVector_5() const { return ___zeroVector_5; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_zeroVector_5() { return &___zeroVector_5; }
	inline void set_zeroVector_5(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___zeroVector_5 = value;
	}

	inline static int32_t get_offset_of_oneVector_6() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___oneVector_6)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_oneVector_6() const { return ___oneVector_6; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_oneVector_6() { return &___oneVector_6; }
	inline void set_oneVector_6(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___oneVector_6 = value;
	}

	inline static int32_t get_offset_of_upVector_7() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___upVector_7)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_upVector_7() const { return ___upVector_7; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_upVector_7() { return &___upVector_7; }
	inline void set_upVector_7(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___upVector_7 = value;
	}

	inline static int32_t get_offset_of_downVector_8() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___downVector_8)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_downVector_8() const { return ___downVector_8; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_downVector_8() { return &___downVector_8; }
	inline void set_downVector_8(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___downVector_8 = value;
	}

	inline static int32_t get_offset_of_leftVector_9() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___leftVector_9)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_leftVector_9() const { return ___leftVector_9; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_leftVector_9() { return &___leftVector_9; }
	inline void set_leftVector_9(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___leftVector_9 = value;
	}

	inline static int32_t get_offset_of_rightVector_10() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___rightVector_10)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_rightVector_10() const { return ___rightVector_10; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_rightVector_10() { return &___rightVector_10; }
	inline void set_rightVector_10(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___rightVector_10 = value;
	}

	inline static int32_t get_offset_of_forwardVector_11() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___forwardVector_11)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_forwardVector_11() const { return ___forwardVector_11; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_forwardVector_11() { return &___forwardVector_11; }
	inline void set_forwardVector_11(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___forwardVector_11 = value;
	}

	inline static int32_t get_offset_of_backVector_12() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___backVector_12)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_backVector_12() const { return ___backVector_12; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_backVector_12() { return &___backVector_12; }
	inline void set_backVector_12(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___backVector_12 = value;
	}

	inline static int32_t get_offset_of_positiveInfinityVector_13() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___positiveInfinityVector_13)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_positiveInfinityVector_13() const { return ___positiveInfinityVector_13; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_positiveInfinityVector_13() { return &___positiveInfinityVector_13; }
	inline void set_positiveInfinityVector_13(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___positiveInfinityVector_13 = value;
	}

	inline static int32_t get_offset_of_negativeInfinityVector_14() { return static_cast<int32_t>(offsetof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_StaticFields, ___negativeInfinityVector_14)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_negativeInfinityVector_14() const { return ___negativeInfinityVector_14; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_negativeInfinityVector_14() { return &___negativeInfinityVector_14; }
	inline void set_negativeInfinityVector_14(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___negativeInfinityVector_14 = value;
	}
};


// UnityEngine.Vector4
struct Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E 
{
public:
	// System.Single UnityEngine.Vector4::x
	float ___x_1;
	// System.Single UnityEngine.Vector4::y
	float ___y_2;
	// System.Single UnityEngine.Vector4::z
	float ___z_3;
	// System.Single UnityEngine.Vector4::w
	float ___w_4;

public:
	inline static int32_t get_offset_of_x_1() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E, ___x_1)); }
	inline float get_x_1() const { return ___x_1; }
	inline float* get_address_of_x_1() { return &___x_1; }
	inline void set_x_1(float value)
	{
		___x_1 = value;
	}

	inline static int32_t get_offset_of_y_2() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E, ___y_2)); }
	inline float get_y_2() const { return ___y_2; }
	inline float* get_address_of_y_2() { return &___y_2; }
	inline void set_y_2(float value)
	{
		___y_2 = value;
	}

	inline static int32_t get_offset_of_z_3() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E, ___z_3)); }
	inline float get_z_3() const { return ___z_3; }
	inline float* get_address_of_z_3() { return &___z_3; }
	inline void set_z_3(float value)
	{
		___z_3 = value;
	}

	inline static int32_t get_offset_of_w_4() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E, ___w_4)); }
	inline float get_w_4() const { return ___w_4; }
	inline float* get_address_of_w_4() { return &___w_4; }
	inline void set_w_4(float value)
	{
		___w_4 = value;
	}
};

struct Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E_StaticFields
{
public:
	// UnityEngine.Vector4 UnityEngine.Vector4::zeroVector
	Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  ___zeroVector_5;
	// UnityEngine.Vector4 UnityEngine.Vector4::oneVector
	Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  ___oneVector_6;
	// UnityEngine.Vector4 UnityEngine.Vector4::positiveInfinityVector
	Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  ___positiveInfinityVector_7;
	// UnityEngine.Vector4 UnityEngine.Vector4::negativeInfinityVector
	Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  ___negativeInfinityVector_8;

public:
	inline static int32_t get_offset_of_zeroVector_5() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E_StaticFields, ___zeroVector_5)); }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  get_zeroVector_5() const { return ___zeroVector_5; }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E * get_address_of_zeroVector_5() { return &___zeroVector_5; }
	inline void set_zeroVector_5(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  value)
	{
		___zeroVector_5 = value;
	}

	inline static int32_t get_offset_of_oneVector_6() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E_StaticFields, ___oneVector_6)); }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  get_oneVector_6() const { return ___oneVector_6; }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E * get_address_of_oneVector_6() { return &___oneVector_6; }
	inline void set_oneVector_6(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  value)
	{
		___oneVector_6 = value;
	}

	inline static int32_t get_offset_of_positiveInfinityVector_7() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E_StaticFields, ___positiveInfinityVector_7)); }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  get_positiveInfinityVector_7() const { return ___positiveInfinityVector_7; }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E * get_address_of_positiveInfinityVector_7() { return &___positiveInfinityVector_7; }
	inline void set_positiveInfinityVector_7(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  value)
	{
		___positiveInfinityVector_7 = value;
	}

	inline static int32_t get_offset_of_negativeInfinityVector_8() { return static_cast<int32_t>(offsetof(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E_StaticFields, ___negativeInfinityVector_8)); }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  get_negativeInfinityVector_8() const { return ___negativeInfinityVector_8; }
	inline Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E * get_address_of_negativeInfinityVector_8() { return &___negativeInfinityVector_8; }
	inline void set_negativeInfinityVector_8(Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  value)
	{
		___negativeInfinityVector_8 = value;
	}
};


// UnityEngine.WaitForSeconds
struct WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8  : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44
{
public:
	// System.Single UnityEngine.WaitForSeconds::m_Seconds
	float ___m_Seconds_0;

public:
	inline static int32_t get_offset_of_m_Seconds_0() { return static_cast<int32_t>(offsetof(WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8, ___m_Seconds_0)); }
	inline float get_m_Seconds_0() const { return ___m_Seconds_0; }
	inline float* get_address_of_m_Seconds_0() { return &___m_Seconds_0; }
	inline void set_m_Seconds_0(float value)
	{
		___m_Seconds_0 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8_marshaled_pinvoke : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_pinvoke
{
	float ___m_Seconds_0;
};
// Native definition for COM marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8_marshaled_com : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_com
{
	float ___m_Seconds_0;
};

// ManagerDynamicGroups/GroupType
struct GroupType_tE2AFC9B02E05D67C2D7CCF4FA5AA6B52D9D2DC26 
{
public:
	// System.Int32 ManagerDynamicGroups/GroupType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(GroupType_tE2AFC9B02E05D67C2D7CCF4FA5AA6B52D9D2DC26, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Delegate
struct Delegate_t  : public RuntimeObject
{
public:
	// System.IntPtr System.Delegate::method_ptr
	Il2CppMethodPointer ___method_ptr_0;
	// System.IntPtr System.Delegate::invoke_impl
	intptr_t ___invoke_impl_1;
	// System.Object System.Delegate::m_target
	RuntimeObject * ___m_target_2;
	// System.IntPtr System.Delegate::method
	intptr_t ___method_3;
	// System.IntPtr System.Delegate::delegate_trampoline
	intptr_t ___delegate_trampoline_4;
	// System.IntPtr System.Delegate::extra_arg
	intptr_t ___extra_arg_5;
	// System.IntPtr System.Delegate::method_code
	intptr_t ___method_code_6;
	// System.Reflection.MethodInfo System.Delegate::method_info
	MethodInfo_t * ___method_info_7;
	// System.Reflection.MethodInfo System.Delegate::original_method_info
	MethodInfo_t * ___original_method_info_8;
	// System.DelegateData System.Delegate::data
	DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE * ___data_9;
	// System.Boolean System.Delegate::method_is_virtual
	bool ___method_is_virtual_10;

public:
	inline static int32_t get_offset_of_method_ptr_0() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_ptr_0)); }
	inline Il2CppMethodPointer get_method_ptr_0() const { return ___method_ptr_0; }
	inline Il2CppMethodPointer* get_address_of_method_ptr_0() { return &___method_ptr_0; }
	inline void set_method_ptr_0(Il2CppMethodPointer value)
	{
		___method_ptr_0 = value;
	}

	inline static int32_t get_offset_of_invoke_impl_1() { return static_cast<int32_t>(offsetof(Delegate_t, ___invoke_impl_1)); }
	inline intptr_t get_invoke_impl_1() const { return ___invoke_impl_1; }
	inline intptr_t* get_address_of_invoke_impl_1() { return &___invoke_impl_1; }
	inline void set_invoke_impl_1(intptr_t value)
	{
		___invoke_impl_1 = value;
	}

	inline static int32_t get_offset_of_m_target_2() { return static_cast<int32_t>(offsetof(Delegate_t, ___m_target_2)); }
	inline RuntimeObject * get_m_target_2() const { return ___m_target_2; }
	inline RuntimeObject ** get_address_of_m_target_2() { return &___m_target_2; }
	inline void set_m_target_2(RuntimeObject * value)
	{
		___m_target_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_target_2), (void*)value);
	}

	inline static int32_t get_offset_of_method_3() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_3)); }
	inline intptr_t get_method_3() const { return ___method_3; }
	inline intptr_t* get_address_of_method_3() { return &___method_3; }
	inline void set_method_3(intptr_t value)
	{
		___method_3 = value;
	}

	inline static int32_t get_offset_of_delegate_trampoline_4() { return static_cast<int32_t>(offsetof(Delegate_t, ___delegate_trampoline_4)); }
	inline intptr_t get_delegate_trampoline_4() const { return ___delegate_trampoline_4; }
	inline intptr_t* get_address_of_delegate_trampoline_4() { return &___delegate_trampoline_4; }
	inline void set_delegate_trampoline_4(intptr_t value)
	{
		___delegate_trampoline_4 = value;
	}

	inline static int32_t get_offset_of_extra_arg_5() { return static_cast<int32_t>(offsetof(Delegate_t, ___extra_arg_5)); }
	inline intptr_t get_extra_arg_5() const { return ___extra_arg_5; }
	inline intptr_t* get_address_of_extra_arg_5() { return &___extra_arg_5; }
	inline void set_extra_arg_5(intptr_t value)
	{
		___extra_arg_5 = value;
	}

	inline static int32_t get_offset_of_method_code_6() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_code_6)); }
	inline intptr_t get_method_code_6() const { return ___method_code_6; }
	inline intptr_t* get_address_of_method_code_6() { return &___method_code_6; }
	inline void set_method_code_6(intptr_t value)
	{
		___method_code_6 = value;
	}

	inline static int32_t get_offset_of_method_info_7() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_info_7)); }
	inline MethodInfo_t * get_method_info_7() const { return ___method_info_7; }
	inline MethodInfo_t ** get_address_of_method_info_7() { return &___method_info_7; }
	inline void set_method_info_7(MethodInfo_t * value)
	{
		___method_info_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___method_info_7), (void*)value);
	}

	inline static int32_t get_offset_of_original_method_info_8() { return static_cast<int32_t>(offsetof(Delegate_t, ___original_method_info_8)); }
	inline MethodInfo_t * get_original_method_info_8() const { return ___original_method_info_8; }
	inline MethodInfo_t ** get_address_of_original_method_info_8() { return &___original_method_info_8; }
	inline void set_original_method_info_8(MethodInfo_t * value)
	{
		___original_method_info_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___original_method_info_8), (void*)value);
	}

	inline static int32_t get_offset_of_data_9() { return static_cast<int32_t>(offsetof(Delegate_t, ___data_9)); }
	inline DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE * get_data_9() const { return ___data_9; }
	inline DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE ** get_address_of_data_9() { return &___data_9; }
	inline void set_data_9(DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE * value)
	{
		___data_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___data_9), (void*)value);
	}

	inline static int32_t get_offset_of_method_is_virtual_10() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_is_virtual_10)); }
	inline bool get_method_is_virtual_10() const { return ___method_is_virtual_10; }
	inline bool* get_address_of_method_is_virtual_10() { return &___method_is_virtual_10; }
	inline void set_method_is_virtual_10(bool value)
	{
		___method_is_virtual_10 = value;
	}
};

// Native definition for P/Invoke marshalling of System.Delegate
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	MethodInfo_t * ___method_info_7;
	MethodInfo_t * ___original_method_info_8;
	DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE * ___data_9;
	int32_t ___method_is_virtual_10;
};
// Native definition for COM marshalling of System.Delegate
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	MethodInfo_t * ___method_info_7;
	MethodInfo_t * ___original_method_info_8;
	DelegateData_t1BF9F691B56DAE5F8C28C5E084FDE94F15F27BBE * ___data_9;
	int32_t ___method_is_virtual_10;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
public:
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t * ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject * ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject * ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 * ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_t4DC01DCB9A6DF6C9792A6513595D7A11E637DCDD* ___native_trace_ips_15;

public:
	inline static int32_t get_offset_of__className_1() { return static_cast<int32_t>(offsetof(Exception_t, ____className_1)); }
	inline String_t* get__className_1() const { return ____className_1; }
	inline String_t** get_address_of__className_1() { return &____className_1; }
	inline void set__className_1(String_t* value)
	{
		____className_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____className_1), (void*)value);
	}

	inline static int32_t get_offset_of__message_2() { return static_cast<int32_t>(offsetof(Exception_t, ____message_2)); }
	inline String_t* get__message_2() const { return ____message_2; }
	inline String_t** get_address_of__message_2() { return &____message_2; }
	inline void set__message_2(String_t* value)
	{
		____message_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____message_2), (void*)value);
	}

	inline static int32_t get_offset_of__data_3() { return static_cast<int32_t>(offsetof(Exception_t, ____data_3)); }
	inline RuntimeObject* get__data_3() const { return ____data_3; }
	inline RuntimeObject** get_address_of__data_3() { return &____data_3; }
	inline void set__data_3(RuntimeObject* value)
	{
		____data_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____data_3), (void*)value);
	}

	inline static int32_t get_offset_of__innerException_4() { return static_cast<int32_t>(offsetof(Exception_t, ____innerException_4)); }
	inline Exception_t * get__innerException_4() const { return ____innerException_4; }
	inline Exception_t ** get_address_of__innerException_4() { return &____innerException_4; }
	inline void set__innerException_4(Exception_t * value)
	{
		____innerException_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____innerException_4), (void*)value);
	}

	inline static int32_t get_offset_of__helpURL_5() { return static_cast<int32_t>(offsetof(Exception_t, ____helpURL_5)); }
	inline String_t* get__helpURL_5() const { return ____helpURL_5; }
	inline String_t** get_address_of__helpURL_5() { return &____helpURL_5; }
	inline void set__helpURL_5(String_t* value)
	{
		____helpURL_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____helpURL_5), (void*)value);
	}

	inline static int32_t get_offset_of__stackTrace_6() { return static_cast<int32_t>(offsetof(Exception_t, ____stackTrace_6)); }
	inline RuntimeObject * get__stackTrace_6() const { return ____stackTrace_6; }
	inline RuntimeObject ** get_address_of__stackTrace_6() { return &____stackTrace_6; }
	inline void set__stackTrace_6(RuntimeObject * value)
	{
		____stackTrace_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____stackTrace_6), (void*)value);
	}

	inline static int32_t get_offset_of__stackTraceString_7() { return static_cast<int32_t>(offsetof(Exception_t, ____stackTraceString_7)); }
	inline String_t* get__stackTraceString_7() const { return ____stackTraceString_7; }
	inline String_t** get_address_of__stackTraceString_7() { return &____stackTraceString_7; }
	inline void set__stackTraceString_7(String_t* value)
	{
		____stackTraceString_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____stackTraceString_7), (void*)value);
	}

	inline static int32_t get_offset_of__remoteStackTraceString_8() { return static_cast<int32_t>(offsetof(Exception_t, ____remoteStackTraceString_8)); }
	inline String_t* get__remoteStackTraceString_8() const { return ____remoteStackTraceString_8; }
	inline String_t** get_address_of__remoteStackTraceString_8() { return &____remoteStackTraceString_8; }
	inline void set__remoteStackTraceString_8(String_t* value)
	{
		____remoteStackTraceString_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____remoteStackTraceString_8), (void*)value);
	}

	inline static int32_t get_offset_of__remoteStackIndex_9() { return static_cast<int32_t>(offsetof(Exception_t, ____remoteStackIndex_9)); }
	inline int32_t get__remoteStackIndex_9() const { return ____remoteStackIndex_9; }
	inline int32_t* get_address_of__remoteStackIndex_9() { return &____remoteStackIndex_9; }
	inline void set__remoteStackIndex_9(int32_t value)
	{
		____remoteStackIndex_9 = value;
	}

	inline static int32_t get_offset_of__dynamicMethods_10() { return static_cast<int32_t>(offsetof(Exception_t, ____dynamicMethods_10)); }
	inline RuntimeObject * get__dynamicMethods_10() const { return ____dynamicMethods_10; }
	inline RuntimeObject ** get_address_of__dynamicMethods_10() { return &____dynamicMethods_10; }
	inline void set__dynamicMethods_10(RuntimeObject * value)
	{
		____dynamicMethods_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____dynamicMethods_10), (void*)value);
	}

	inline static int32_t get_offset_of__HResult_11() { return static_cast<int32_t>(offsetof(Exception_t, ____HResult_11)); }
	inline int32_t get__HResult_11() const { return ____HResult_11; }
	inline int32_t* get_address_of__HResult_11() { return &____HResult_11; }
	inline void set__HResult_11(int32_t value)
	{
		____HResult_11 = value;
	}

	inline static int32_t get_offset_of__source_12() { return static_cast<int32_t>(offsetof(Exception_t, ____source_12)); }
	inline String_t* get__source_12() const { return ____source_12; }
	inline String_t** get_address_of__source_12() { return &____source_12; }
	inline void set__source_12(String_t* value)
	{
		____source_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____source_12), (void*)value);
	}

	inline static int32_t get_offset_of__safeSerializationManager_13() { return static_cast<int32_t>(offsetof(Exception_t, ____safeSerializationManager_13)); }
	inline SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 * get__safeSerializationManager_13() const { return ____safeSerializationManager_13; }
	inline SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 ** get_address_of__safeSerializationManager_13() { return &____safeSerializationManager_13; }
	inline void set__safeSerializationManager_13(SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 * value)
	{
		____safeSerializationManager_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____safeSerializationManager_13), (void*)value);
	}

	inline static int32_t get_offset_of_captured_traces_14() { return static_cast<int32_t>(offsetof(Exception_t, ___captured_traces_14)); }
	inline StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196* get_captured_traces_14() const { return ___captured_traces_14; }
	inline StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196** get_address_of_captured_traces_14() { return &___captured_traces_14; }
	inline void set_captured_traces_14(StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196* value)
	{
		___captured_traces_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___captured_traces_14), (void*)value);
	}

	inline static int32_t get_offset_of_native_trace_ips_15() { return static_cast<int32_t>(offsetof(Exception_t, ___native_trace_ips_15)); }
	inline IntPtrU5BU5D_t4DC01DCB9A6DF6C9792A6513595D7A11E637DCDD* get_native_trace_ips_15() const { return ___native_trace_ips_15; }
	inline IntPtrU5BU5D_t4DC01DCB9A6DF6C9792A6513595D7A11E637DCDD** get_address_of_native_trace_ips_15() { return &___native_trace_ips_15; }
	inline void set_native_trace_ips_15(IntPtrU5BU5D_t4DC01DCB9A6DF6C9792A6513595D7A11E637DCDD* value)
	{
		___native_trace_ips_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___native_trace_ips_15), (void*)value);
	}
};

struct Exception_t_StaticFields
{
public:
	// System.Object System.Exception::s_EDILock
	RuntimeObject * ___s_EDILock_0;

public:
	inline static int32_t get_offset_of_s_EDILock_0() { return static_cast<int32_t>(offsetof(Exception_t_StaticFields, ___s_EDILock_0)); }
	inline RuntimeObject * get_s_EDILock_0() const { return ___s_EDILock_0; }
	inline RuntimeObject ** get_address_of_s_EDILock_0() { return &___s_EDILock_0; }
	inline void set_s_EDILock_0(RuntimeObject * value)
	{
		___s_EDILock_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_EDILock_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 * ____safeSerializationManager_13;
	StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_t4A754D86B0F784B18CBC36C073BA564BED109770 * ____safeSerializationManager_13;
	StackTraceU5BU5D_t855F09649EA34DEE7C1B6F088E0538E3CCC3F196* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
};

// System.Globalization.NumberStyles
struct NumberStyles_tB0ADA2D9CCAA236331AED14C42BE5832B2351592 
{
public:
	// System.Int32 System.Globalization.NumberStyles::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(NumberStyles_tB0ADA2D9CCAA236331AED14C42BE5832B2351592, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// ThemeCapsule
struct ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024  : public RuntimeObject
{
public:
	// UnityEngine.Transform ThemeCapsule::indicator
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___indicator_0;
	// System.Int32 ThemeCapsule::Tile
	int32_t ___Tile_1;
	// System.Byte ThemeCapsule::ThemeID
	uint8_t ___ThemeID_2;
	// LevelDesign[] ThemeCapsule::levelDesign
	LevelDesignU5BU5D_t93C3DFE0E25EA4CB5B2CE521E3305E2194EA584B* ___levelDesign_3;
	// System.Boolean ThemeCapsule::useFilter
	bool ___useFilter_4;
	// System.Boolean ThemeCapsule::borderlessMovers
	bool ___borderlessMovers_5;
	// UnityEngine.Color ThemeCapsule::filterColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___filterColor_6;

public:
	inline static int32_t get_offset_of_indicator_0() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___indicator_0)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_indicator_0() const { return ___indicator_0; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_indicator_0() { return &___indicator_0; }
	inline void set_indicator_0(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___indicator_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___indicator_0), (void*)value);
	}

	inline static int32_t get_offset_of_Tile_1() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___Tile_1)); }
	inline int32_t get_Tile_1() const { return ___Tile_1; }
	inline int32_t* get_address_of_Tile_1() { return &___Tile_1; }
	inline void set_Tile_1(int32_t value)
	{
		___Tile_1 = value;
	}

	inline static int32_t get_offset_of_ThemeID_2() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___ThemeID_2)); }
	inline uint8_t get_ThemeID_2() const { return ___ThemeID_2; }
	inline uint8_t* get_address_of_ThemeID_2() { return &___ThemeID_2; }
	inline void set_ThemeID_2(uint8_t value)
	{
		___ThemeID_2 = value;
	}

	inline static int32_t get_offset_of_levelDesign_3() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___levelDesign_3)); }
	inline LevelDesignU5BU5D_t93C3DFE0E25EA4CB5B2CE521E3305E2194EA584B* get_levelDesign_3() const { return ___levelDesign_3; }
	inline LevelDesignU5BU5D_t93C3DFE0E25EA4CB5B2CE521E3305E2194EA584B** get_address_of_levelDesign_3() { return &___levelDesign_3; }
	inline void set_levelDesign_3(LevelDesignU5BU5D_t93C3DFE0E25EA4CB5B2CE521E3305E2194EA584B* value)
	{
		___levelDesign_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelDesign_3), (void*)value);
	}

	inline static int32_t get_offset_of_useFilter_4() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___useFilter_4)); }
	inline bool get_useFilter_4() const { return ___useFilter_4; }
	inline bool* get_address_of_useFilter_4() { return &___useFilter_4; }
	inline void set_useFilter_4(bool value)
	{
		___useFilter_4 = value;
	}

	inline static int32_t get_offset_of_borderlessMovers_5() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___borderlessMovers_5)); }
	inline bool get_borderlessMovers_5() const { return ___borderlessMovers_5; }
	inline bool* get_address_of_borderlessMovers_5() { return &___borderlessMovers_5; }
	inline void set_borderlessMovers_5(bool value)
	{
		___borderlessMovers_5 = value;
	}

	inline static int32_t get_offset_of_filterColor_6() { return static_cast<int32_t>(offsetof(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024, ___filterColor_6)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_filterColor_6() const { return ___filterColor_6; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_filterColor_6() { return &___filterColor_6; }
	inline void set_filterColor_6(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___filterColor_6 = value;
	}
};


// TileSet
struct TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB  : public RuntimeObject
{
public:
	// UnityEngine.Color TileSet::tileColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___tileColor_0;
	// System.Int32 TileSet::ID
	int32_t ___ID_1;
	// UnityEngine.GameObject[] TileSet::tile
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___tile_2;
	// UnityEngine.Transform TileSet::generateTransform
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___generateTransform_3;
	// UnityEngine.Transform TileSet::colisionSpawn
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___colisionSpawn_4;

public:
	inline static int32_t get_offset_of_tileColor_0() { return static_cast<int32_t>(offsetof(TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB, ___tileColor_0)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_tileColor_0() const { return ___tileColor_0; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_tileColor_0() { return &___tileColor_0; }
	inline void set_tileColor_0(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___tileColor_0 = value;
	}

	inline static int32_t get_offset_of_ID_1() { return static_cast<int32_t>(offsetof(TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB, ___ID_1)); }
	inline int32_t get_ID_1() const { return ___ID_1; }
	inline int32_t* get_address_of_ID_1() { return &___ID_1; }
	inline void set_ID_1(int32_t value)
	{
		___ID_1 = value;
	}

	inline static int32_t get_offset_of_tile_2() { return static_cast<int32_t>(offsetof(TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB, ___tile_2)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_tile_2() const { return ___tile_2; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_tile_2() { return &___tile_2; }
	inline void set_tile_2(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___tile_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___tile_2), (void*)value);
	}

	inline static int32_t get_offset_of_generateTransform_3() { return static_cast<int32_t>(offsetof(TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB, ___generateTransform_3)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_generateTransform_3() const { return ___generateTransform_3; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_generateTransform_3() { return &___generateTransform_3; }
	inline void set_generateTransform_3(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___generateTransform_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___generateTransform_3), (void*)value);
	}

	inline static int32_t get_offset_of_colisionSpawn_4() { return static_cast<int32_t>(offsetof(TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB, ___colisionSpawn_4)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_colisionSpawn_4() const { return ___colisionSpawn_4; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_colisionSpawn_4() { return &___colisionSpawn_4; }
	inline void set_colisionSpawn_4(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___colisionSpawn_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___colisionSpawn_4), (void*)value);
	}
};


// Turret/<DisableAnim>d__22
struct U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297  : public RuntimeObject
{
public:
	// System.Int32 Turret/<DisableAnim>d__22::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object Turret/<DisableAnim>d__22::<>2__current
	RuntimeObject * ___U3CU3E2__current_1;
	// Turret Turret/<DisableAnim>d__22::<>4__this
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * ___U3CU3E4__this_2;
	// DropEasing Turret/<DisableAnim>d__22::<easing>5__2
	DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  ___U3CeasingU3E5__2_3;
	// System.Single Turret/<DisableAnim>d__22::<timer>5__3
	float ___U3CtimerU3E5__3_4;

public:
	inline static int32_t get_offset_of_U3CU3E1__state_0() { return static_cast<int32_t>(offsetof(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297, ___U3CU3E1__state_0)); }
	inline int32_t get_U3CU3E1__state_0() const { return ___U3CU3E1__state_0; }
	inline int32_t* get_address_of_U3CU3E1__state_0() { return &___U3CU3E1__state_0; }
	inline void set_U3CU3E1__state_0(int32_t value)
	{
		___U3CU3E1__state_0 = value;
	}

	inline static int32_t get_offset_of_U3CU3E2__current_1() { return static_cast<int32_t>(offsetof(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297, ___U3CU3E2__current_1)); }
	inline RuntimeObject * get_U3CU3E2__current_1() const { return ___U3CU3E2__current_1; }
	inline RuntimeObject ** get_address_of_U3CU3E2__current_1() { return &___U3CU3E2__current_1; }
	inline void set_U3CU3E2__current_1(RuntimeObject * value)
	{
		___U3CU3E2__current_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E2__current_1), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3E4__this_2() { return static_cast<int32_t>(offsetof(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297, ___U3CU3E4__this_2)); }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * get_U3CU3E4__this_2() const { return ___U3CU3E4__this_2; }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E ** get_address_of_U3CU3E4__this_2() { return &___U3CU3E4__this_2; }
	inline void set_U3CU3E4__this_2(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * value)
	{
		___U3CU3E4__this_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E4__this_2), (void*)value);
	}

	inline static int32_t get_offset_of_U3CeasingU3E5__2_3() { return static_cast<int32_t>(offsetof(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297, ___U3CeasingU3E5__2_3)); }
	inline DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  get_U3CeasingU3E5__2_3() const { return ___U3CeasingU3E5__2_3; }
	inline DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * get_address_of_U3CeasingU3E5__2_3() { return &___U3CeasingU3E5__2_3; }
	inline void set_U3CeasingU3E5__2_3(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  value)
	{
		___U3CeasingU3E5__2_3 = value;
	}

	inline static int32_t get_offset_of_U3CtimerU3E5__3_4() { return static_cast<int32_t>(offsetof(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297, ___U3CtimerU3E5__3_4)); }
	inline float get_U3CtimerU3E5__3_4() const { return ___U3CtimerU3E5__3_4; }
	inline float* get_address_of_U3CtimerU3E5__3_4() { return &___U3CtimerU3E5__3_4; }
	inline void set_U3CtimerU3E5__3_4(float value)
	{
		___U3CtimerU3E5__3_4 = value;
	}
};


// Turret/<DynamicUpdate>d__21
struct U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA  : public RuntimeObject
{
public:
	// System.Int32 Turret/<DynamicUpdate>d__21::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object Turret/<DynamicUpdate>d__21::<>2__current
	RuntimeObject * ___U3CU3E2__current_1;
	// Turret Turret/<DynamicUpdate>d__21::<>4__this
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * ___U3CU3E4__this_2;
	// System.Int32 Turret/<DynamicUpdate>d__21::x
	int32_t ___x_3;
	// System.Int32 Turret/<DynamicUpdate>d__21::z
	int32_t ___z_4;
	// System.Boolean Turret/<DynamicUpdate>d__21::falling
	bool ___falling_5;
	// UnityEngine.Vector3 Turret/<DynamicUpdate>d__21::<lastPos>5__2
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___U3ClastPosU3E5__2_6;

public:
	inline static int32_t get_offset_of_U3CU3E1__state_0() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___U3CU3E1__state_0)); }
	inline int32_t get_U3CU3E1__state_0() const { return ___U3CU3E1__state_0; }
	inline int32_t* get_address_of_U3CU3E1__state_0() { return &___U3CU3E1__state_0; }
	inline void set_U3CU3E1__state_0(int32_t value)
	{
		___U3CU3E1__state_0 = value;
	}

	inline static int32_t get_offset_of_U3CU3E2__current_1() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___U3CU3E2__current_1)); }
	inline RuntimeObject * get_U3CU3E2__current_1() const { return ___U3CU3E2__current_1; }
	inline RuntimeObject ** get_address_of_U3CU3E2__current_1() { return &___U3CU3E2__current_1; }
	inline void set_U3CU3E2__current_1(RuntimeObject * value)
	{
		___U3CU3E2__current_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E2__current_1), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3E4__this_2() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___U3CU3E4__this_2)); }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * get_U3CU3E4__this_2() const { return ___U3CU3E4__this_2; }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E ** get_address_of_U3CU3E4__this_2() { return &___U3CU3E4__this_2; }
	inline void set_U3CU3E4__this_2(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * value)
	{
		___U3CU3E4__this_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E4__this_2), (void*)value);
	}

	inline static int32_t get_offset_of_x_3() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___x_3)); }
	inline int32_t get_x_3() const { return ___x_3; }
	inline int32_t* get_address_of_x_3() { return &___x_3; }
	inline void set_x_3(int32_t value)
	{
		___x_3 = value;
	}

	inline static int32_t get_offset_of_z_4() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___z_4)); }
	inline int32_t get_z_4() const { return ___z_4; }
	inline int32_t* get_address_of_z_4() { return &___z_4; }
	inline void set_z_4(int32_t value)
	{
		___z_4 = value;
	}

	inline static int32_t get_offset_of_falling_5() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___falling_5)); }
	inline bool get_falling_5() const { return ___falling_5; }
	inline bool* get_address_of_falling_5() { return &___falling_5; }
	inline void set_falling_5(bool value)
	{
		___falling_5 = value;
	}

	inline static int32_t get_offset_of_U3ClastPosU3E5__2_6() { return static_cast<int32_t>(offsetof(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA, ___U3ClastPosU3E5__2_6)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_U3ClastPosU3E5__2_6() const { return ___U3ClastPosU3E5__2_6; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_U3ClastPosU3E5__2_6() { return &___U3ClastPosU3E5__2_6; }
	inline void set_U3ClastPosU3E5__2_6(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___U3ClastPosU3E5__2_6 = value;
	}
};


// Turret/<EnableAnim>d__20
struct U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224  : public RuntimeObject
{
public:
	// System.Int32 Turret/<EnableAnim>d__20::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object Turret/<EnableAnim>d__20::<>2__current
	RuntimeObject * ___U3CU3E2__current_1;
	// Turret Turret/<EnableAnim>d__20::<>4__this
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * ___U3CU3E4__this_2;
	// DropEasing Turret/<EnableAnim>d__20::<easing>5__2
	DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  ___U3CeasingU3E5__2_3;
	// System.Single Turret/<EnableAnim>d__20::<timer>5__3
	float ___U3CtimerU3E5__3_4;

public:
	inline static int32_t get_offset_of_U3CU3E1__state_0() { return static_cast<int32_t>(offsetof(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224, ___U3CU3E1__state_0)); }
	inline int32_t get_U3CU3E1__state_0() const { return ___U3CU3E1__state_0; }
	inline int32_t* get_address_of_U3CU3E1__state_0() { return &___U3CU3E1__state_0; }
	inline void set_U3CU3E1__state_0(int32_t value)
	{
		___U3CU3E1__state_0 = value;
	}

	inline static int32_t get_offset_of_U3CU3E2__current_1() { return static_cast<int32_t>(offsetof(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224, ___U3CU3E2__current_1)); }
	inline RuntimeObject * get_U3CU3E2__current_1() const { return ___U3CU3E2__current_1; }
	inline RuntimeObject ** get_address_of_U3CU3E2__current_1() { return &___U3CU3E2__current_1; }
	inline void set_U3CU3E2__current_1(RuntimeObject * value)
	{
		___U3CU3E2__current_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E2__current_1), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3E4__this_2() { return static_cast<int32_t>(offsetof(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224, ___U3CU3E4__this_2)); }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * get_U3CU3E4__this_2() const { return ___U3CU3E4__this_2; }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E ** get_address_of_U3CU3E4__this_2() { return &___U3CU3E4__this_2; }
	inline void set_U3CU3E4__this_2(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * value)
	{
		___U3CU3E4__this_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3E4__this_2), (void*)value);
	}

	inline static int32_t get_offset_of_U3CeasingU3E5__2_3() { return static_cast<int32_t>(offsetof(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224, ___U3CeasingU3E5__2_3)); }
	inline DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  get_U3CeasingU3E5__2_3() const { return ___U3CeasingU3E5__2_3; }
	inline DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * get_address_of_U3CeasingU3E5__2_3() { return &___U3CeasingU3E5__2_3; }
	inline void set_U3CeasingU3E5__2_3(DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  value)
	{
		___U3CeasingU3E5__2_3 = value;
	}

	inline static int32_t get_offset_of_U3CtimerU3E5__3_4() { return static_cast<int32_t>(offsetof(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224, ___U3CtimerU3E5__3_4)); }
	inline float get_U3CtimerU3E5__3_4() const { return ___U3CtimerU3E5__3_4; }
	inline float* get_address_of_U3CtimerU3E5__3_4() { return &___U3CtimerU3E5__3_4; }
	inline void set_U3CtimerU3E5__3_4(float value)
	{
		___U3CtimerU3E5__3_4 = value;
	}
};


// UIHoverEvent/Hovered
struct Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73  : public UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299
{
public:

public:
};


// UnityEngine.AnimationCurve
struct AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C  : public RuntimeObject
{
public:
	// System.IntPtr UnityEngine.AnimationCurve::m_Ptr
	intptr_t ___m_Ptr_0;

public:
	inline static int32_t get_offset_of_m_Ptr_0() { return static_cast<int32_t>(offsetof(AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C, ___m_Ptr_0)); }
	inline intptr_t get_m_Ptr_0() const { return ___m_Ptr_0; }
	inline intptr_t* get_address_of_m_Ptr_0() { return &___m_Ptr_0; }
	inline void set_m_Ptr_0(intptr_t value)
	{
		___m_Ptr_0 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.AnimationCurve
struct AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C_marshaled_pinvoke
{
	intptr_t ___m_Ptr_0;
};
// Native definition for COM marshalling of UnityEngine.AnimationCurve
struct AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C_marshaled_com
{
	intptr_t ___m_Ptr_0;
};

// UnityEngine.Coroutine
struct Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC  : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44
{
public:
	// System.IntPtr UnityEngine.Coroutine::m_Ptr
	intptr_t ___m_Ptr_0;

public:
	inline static int32_t get_offset_of_m_Ptr_0() { return static_cast<int32_t>(offsetof(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC, ___m_Ptr_0)); }
	inline intptr_t get_m_Ptr_0() const { return ___m_Ptr_0; }
	inline intptr_t* get_address_of_m_Ptr_0() { return &___m_Ptr_0; }
	inline void set_m_Ptr_0(intptr_t value)
	{
		___m_Ptr_0 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.Coroutine
struct Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC_marshaled_pinvoke : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_pinvoke
{
	intptr_t ___m_Ptr_0;
};
// Native definition for COM marshalling of UnityEngine.Coroutine
struct Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC_marshaled_com : public YieldInstruction_t836035AC7BD07A3C7909F7AD2A5B42DE99D91C44_marshaled_com
{
	intptr_t ___m_Ptr_0;
};

// UnityEngine.DepthTextureMode
struct DepthTextureMode_t284833A8AB245ACA7E27BE611BE03B18B0249F01 
{
public:
	// System.Int32 UnityEngine.DepthTextureMode::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(DepthTextureMode_t284833A8AB245ACA7E27BE611BE03B18B0249F01, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.EventSystems.PointerEventData/InputButton
struct InputButton_tCC7470F9FD2AFE525243394F0215B47D4BF86AB0 
{
public:
	// System.Int32 UnityEngine.EventSystems.PointerEventData/InputButton::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(InputButton_tCC7470F9FD2AFE525243394F0215B47D4BF86AB0, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.EventSystems.RaycastResult
struct RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91 
{
public:
	// UnityEngine.GameObject UnityEngine.EventSystems.RaycastResult::m_GameObject
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___m_GameObject_0;
	// UnityEngine.EventSystems.BaseRaycaster UnityEngine.EventSystems.RaycastResult::module
	BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 * ___module_1;
	// System.Single UnityEngine.EventSystems.RaycastResult::distance
	float ___distance_2;
	// System.Single UnityEngine.EventSystems.RaycastResult::index
	float ___index_3;
	// System.Int32 UnityEngine.EventSystems.RaycastResult::depth
	int32_t ___depth_4;
	// System.Int32 UnityEngine.EventSystems.RaycastResult::sortingLayer
	int32_t ___sortingLayer_5;
	// System.Int32 UnityEngine.EventSystems.RaycastResult::sortingOrder
	int32_t ___sortingOrder_6;
	// UnityEngine.Vector3 UnityEngine.EventSystems.RaycastResult::worldPosition
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldPosition_7;
	// UnityEngine.Vector3 UnityEngine.EventSystems.RaycastResult::worldNormal
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldNormal_8;
	// UnityEngine.Vector2 UnityEngine.EventSystems.RaycastResult::screenPosition
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___screenPosition_9;
	// System.Int32 UnityEngine.EventSystems.RaycastResult::displayIndex
	int32_t ___displayIndex_10;

public:
	inline static int32_t get_offset_of_m_GameObject_0() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___m_GameObject_0)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_m_GameObject_0() const { return ___m_GameObject_0; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_m_GameObject_0() { return &___m_GameObject_0; }
	inline void set_m_GameObject_0(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___m_GameObject_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_GameObject_0), (void*)value);
	}

	inline static int32_t get_offset_of_module_1() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___module_1)); }
	inline BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 * get_module_1() const { return ___module_1; }
	inline BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 ** get_address_of_module_1() { return &___module_1; }
	inline void set_module_1(BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 * value)
	{
		___module_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___module_1), (void*)value);
	}

	inline static int32_t get_offset_of_distance_2() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___distance_2)); }
	inline float get_distance_2() const { return ___distance_2; }
	inline float* get_address_of_distance_2() { return &___distance_2; }
	inline void set_distance_2(float value)
	{
		___distance_2 = value;
	}

	inline static int32_t get_offset_of_index_3() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___index_3)); }
	inline float get_index_3() const { return ___index_3; }
	inline float* get_address_of_index_3() { return &___index_3; }
	inline void set_index_3(float value)
	{
		___index_3 = value;
	}

	inline static int32_t get_offset_of_depth_4() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___depth_4)); }
	inline int32_t get_depth_4() const { return ___depth_4; }
	inline int32_t* get_address_of_depth_4() { return &___depth_4; }
	inline void set_depth_4(int32_t value)
	{
		___depth_4 = value;
	}

	inline static int32_t get_offset_of_sortingLayer_5() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___sortingLayer_5)); }
	inline int32_t get_sortingLayer_5() const { return ___sortingLayer_5; }
	inline int32_t* get_address_of_sortingLayer_5() { return &___sortingLayer_5; }
	inline void set_sortingLayer_5(int32_t value)
	{
		___sortingLayer_5 = value;
	}

	inline static int32_t get_offset_of_sortingOrder_6() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___sortingOrder_6)); }
	inline int32_t get_sortingOrder_6() const { return ___sortingOrder_6; }
	inline int32_t* get_address_of_sortingOrder_6() { return &___sortingOrder_6; }
	inline void set_sortingOrder_6(int32_t value)
	{
		___sortingOrder_6 = value;
	}

	inline static int32_t get_offset_of_worldPosition_7() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___worldPosition_7)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_worldPosition_7() const { return ___worldPosition_7; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_worldPosition_7() { return &___worldPosition_7; }
	inline void set_worldPosition_7(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___worldPosition_7 = value;
	}

	inline static int32_t get_offset_of_worldNormal_8() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___worldNormal_8)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_worldNormal_8() const { return ___worldNormal_8; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_worldNormal_8() { return &___worldNormal_8; }
	inline void set_worldNormal_8(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___worldNormal_8 = value;
	}

	inline static int32_t get_offset_of_screenPosition_9() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___screenPosition_9)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_screenPosition_9() const { return ___screenPosition_9; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_screenPosition_9() { return &___screenPosition_9; }
	inline void set_screenPosition_9(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___screenPosition_9 = value;
	}

	inline static int32_t get_offset_of_displayIndex_10() { return static_cast<int32_t>(offsetof(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91, ___displayIndex_10)); }
	inline int32_t get_displayIndex_10() const { return ___displayIndex_10; }
	inline int32_t* get_address_of_displayIndex_10() { return &___displayIndex_10; }
	inline void set_displayIndex_10(int32_t value)
	{
		___displayIndex_10 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.EventSystems.RaycastResult
struct RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91_marshaled_pinvoke
{
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___m_GameObject_0;
	BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 * ___module_1;
	float ___distance_2;
	float ___index_3;
	int32_t ___depth_4;
	int32_t ___sortingLayer_5;
	int32_t ___sortingOrder_6;
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldPosition_7;
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldNormal_8;
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___screenPosition_9;
	int32_t ___displayIndex_10;
};
// Native definition for COM marshalling of UnityEngine.EventSystems.RaycastResult
struct RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91_marshaled_com
{
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___m_GameObject_0;
	BaseRaycaster_tC7F6105A89F54A38FBFC2659901855FDBB0E3966 * ___module_1;
	float ___distance_2;
	float ___index_3;
	int32_t ___depth_4;
	int32_t ___sortingLayer_5;
	int32_t ___sortingOrder_6;
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldPosition_7;
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___worldNormal_8;
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___screenPosition_9;
	int32_t ___displayIndex_10;
};

// UnityEngine.FilterMode
struct FilterMode_t6590B4B0BAE2BBBCABA8E1E93FA07A052B3261AF 
{
public:
	// System.Int32 UnityEngine.FilterMode::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(FilterMode_t6590B4B0BAE2BBBCABA8E1E93FA07A052B3261AF, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.Gradient
struct Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A  : public RuntimeObject
{
public:
	// System.IntPtr UnityEngine.Gradient::m_Ptr
	intptr_t ___m_Ptr_0;

public:
	inline static int32_t get_offset_of_m_Ptr_0() { return static_cast<int32_t>(offsetof(Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A, ___m_Ptr_0)); }
	inline intptr_t get_m_Ptr_0() const { return ___m_Ptr_0; }
	inline intptr_t* get_address_of_m_Ptr_0() { return &___m_Ptr_0; }
	inline void set_m_Ptr_0(intptr_t value)
	{
		___m_Ptr_0 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.Gradient
struct Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A_marshaled_pinvoke
{
	intptr_t ___m_Ptr_0;
};
// Native definition for COM marshalling of UnityEngine.Gradient
struct Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A_marshaled_com
{
	intptr_t ___m_Ptr_0;
};

// UnityEngine.HideFlags
struct HideFlags_t30B57DC00548E963A569318C8F4A4123E7447E37 
{
public:
	// System.Int32 UnityEngine.HideFlags::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(HideFlags_t30B57DC00548E963A569318C8F4A4123E7447E37, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.Object
struct Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0  : public RuntimeObject
{
public:
	// System.IntPtr UnityEngine.Object::m_CachedPtr
	intptr_t ___m_CachedPtr_0;

public:
	inline static int32_t get_offset_of_m_CachedPtr_0() { return static_cast<int32_t>(offsetof(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0, ___m_CachedPtr_0)); }
	inline intptr_t get_m_CachedPtr_0() const { return ___m_CachedPtr_0; }
	inline intptr_t* get_address_of_m_CachedPtr_0() { return &___m_CachedPtr_0; }
	inline void set_m_CachedPtr_0(intptr_t value)
	{
		___m_CachedPtr_0 = value;
	}
};

struct Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_StaticFields
{
public:
	// System.Int32 UnityEngine.Object::OffsetOfInstanceIDInCPlusPlusObject
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject_1;

public:
	inline static int32_t get_offset_of_OffsetOfInstanceIDInCPlusPlusObject_1() { return static_cast<int32_t>(offsetof(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_StaticFields, ___OffsetOfInstanceIDInCPlusPlusObject_1)); }
	inline int32_t get_OffsetOfInstanceIDInCPlusPlusObject_1() const { return ___OffsetOfInstanceIDInCPlusPlusObject_1; }
	inline int32_t* get_address_of_OffsetOfInstanceIDInCPlusPlusObject_1() { return &___OffsetOfInstanceIDInCPlusPlusObject_1; }
	inline void set_OffsetOfInstanceIDInCPlusPlusObject_1(int32_t value)
	{
		___OffsetOfInstanceIDInCPlusPlusObject_1 = value;
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.Object
struct Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr_0;
};
// Native definition for COM marshalling of UnityEngine.Object
struct Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_marshaled_com
{
	intptr_t ___m_CachedPtr_0;
};

// UnityEngine.RenderTextureFormat
struct RenderTextureFormat_t2AB1B77FBD247648292FBBE1182F12B5FC47AF85 
{
public:
	// System.Int32 UnityEngine.RenderTextureFormat::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(RenderTextureFormat_t2AB1B77FBD247648292FBBE1182F12B5FC47AF85, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.TouchScreenKeyboardType
struct TouchScreenKeyboardType_tDD21D45735F3021BF4C6C7C1A660ABF03EBCE602 
{
public:
	// System.Int32 UnityEngine.TouchScreenKeyboardType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(TouchScreenKeyboardType_tDD21D45735F3021BF4C6C7C1A660ABF03EBCE602, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.ColorBlock
struct ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA 
{
public:
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_NormalColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_NormalColor_0;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_HighlightedColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_HighlightedColor_1;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_PressedColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_PressedColor_2;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_SelectedColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_SelectedColor_3;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_DisabledColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_DisabledColor_4;
	// System.Single UnityEngine.UI.ColorBlock::m_ColorMultiplier
	float ___m_ColorMultiplier_5;
	// System.Single UnityEngine.UI.ColorBlock::m_FadeDuration
	float ___m_FadeDuration_6;

public:
	inline static int32_t get_offset_of_m_NormalColor_0() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_NormalColor_0)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_NormalColor_0() const { return ___m_NormalColor_0; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_NormalColor_0() { return &___m_NormalColor_0; }
	inline void set_m_NormalColor_0(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_NormalColor_0 = value;
	}

	inline static int32_t get_offset_of_m_HighlightedColor_1() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_HighlightedColor_1)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_HighlightedColor_1() const { return ___m_HighlightedColor_1; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_HighlightedColor_1() { return &___m_HighlightedColor_1; }
	inline void set_m_HighlightedColor_1(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_HighlightedColor_1 = value;
	}

	inline static int32_t get_offset_of_m_PressedColor_2() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_PressedColor_2)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_PressedColor_2() const { return ___m_PressedColor_2; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_PressedColor_2() { return &___m_PressedColor_2; }
	inline void set_m_PressedColor_2(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_PressedColor_2 = value;
	}

	inline static int32_t get_offset_of_m_SelectedColor_3() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_SelectedColor_3)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_SelectedColor_3() const { return ___m_SelectedColor_3; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_SelectedColor_3() { return &___m_SelectedColor_3; }
	inline void set_m_SelectedColor_3(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_SelectedColor_3 = value;
	}

	inline static int32_t get_offset_of_m_DisabledColor_4() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_DisabledColor_4)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_DisabledColor_4() const { return ___m_DisabledColor_4; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_DisabledColor_4() { return &___m_DisabledColor_4; }
	inline void set_m_DisabledColor_4(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_DisabledColor_4 = value;
	}

	inline static int32_t get_offset_of_m_ColorMultiplier_5() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_ColorMultiplier_5)); }
	inline float get_m_ColorMultiplier_5() const { return ___m_ColorMultiplier_5; }
	inline float* get_address_of_m_ColorMultiplier_5() { return &___m_ColorMultiplier_5; }
	inline void set_m_ColorMultiplier_5(float value)
	{
		___m_ColorMultiplier_5 = value;
	}

	inline static int32_t get_offset_of_m_FadeDuration_6() { return static_cast<int32_t>(offsetof(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA, ___m_FadeDuration_6)); }
	inline float get_m_FadeDuration_6() const { return ___m_FadeDuration_6; }
	inline float* get_address_of_m_FadeDuration_6() { return &___m_FadeDuration_6; }
	inline void set_m_FadeDuration_6(float value)
	{
		___m_FadeDuration_6 = value;
	}
};


// UnityEngine.UI.InputField/CharacterValidation
struct CharacterValidation_t2661E1767E01D63D4C8CE8F95C53C617118F206E 
{
public:
	// System.Int32 UnityEngine.UI.InputField/CharacterValidation::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(CharacterValidation_t2661E1767E01D63D4C8CE8F95C53C617118F206E, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.InputField/ContentType
struct ContentType_t8F7DB5382A51BC2D99814DEB6BCD904D5E5B2048 
{
public:
	// System.Int32 UnityEngine.UI.InputField/ContentType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(ContentType_t8F7DB5382A51BC2D99814DEB6BCD904D5E5B2048, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.InputField/InputType
struct InputType_t1726189312457C509B0693B5ACDB9DA7387EB54A 
{
public:
	// System.Int32 UnityEngine.UI.InputField/InputType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(InputType_t1726189312457C509B0693B5ACDB9DA7387EB54A, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.InputField/LineType
struct LineType_t9C34D02DDDA75D3E914ADD9E417258B40D56DED6 
{
public:
	// System.Int32 UnityEngine.UI.InputField/LineType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(LineType_t9C34D02DDDA75D3E914ADD9E417258B40D56DED6, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.Navigation/Mode
struct Mode_t93F92BD50B147AE38D82BA33FA77FD247A59FE26 
{
public:
	// System.Int32 UnityEngine.UI.Navigation/Mode::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(Mode_t93F92BD50B147AE38D82BA33FA77FD247A59FE26, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.Selectable/Transition
struct Transition_tA9261C608B54C52324084A0B080E7A3E0548A181 
{
public:
	// System.Int32 UnityEngine.UI.Selectable/Transition::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(Transition_tA9261C608B54C52324084A0B080E7A3E0548A181, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityEngine.UI.Slider/Direction
struct Direction_tAAEBCB52D43F1B8F5DBB1A6F1025F9D02852B67E 
{
public:
	// System.Int32 UnityEngine.UI.Slider/Direction::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(Direction_tAAEBCB52D43F1B8F5DBB1A6F1025F9D02852B67E, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// UnityStandardAssets.ImageEffects.BlurOptimized/BlurType
struct BlurType_t028D5AD0D2F9236B978D0D5D51DA5BD321A14B61 
{
public:
	// System.Int32 UnityStandardAssets.ImageEffects.BlurOptimized/BlurType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(BlurType_t028D5AD0D2F9236B978D0D5D51DA5BD321A14B61, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Globalization.NumberFormatInfo
struct NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8  : public RuntimeObject
{
public:
	// System.Int32[] System.Globalization.NumberFormatInfo::numberGroupSizes
	Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* ___numberGroupSizes_1;
	// System.Int32[] System.Globalization.NumberFormatInfo::currencyGroupSizes
	Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* ___currencyGroupSizes_2;
	// System.Int32[] System.Globalization.NumberFormatInfo::percentGroupSizes
	Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* ___percentGroupSizes_3;
	// System.String System.Globalization.NumberFormatInfo::positiveSign
	String_t* ___positiveSign_4;
	// System.String System.Globalization.NumberFormatInfo::negativeSign
	String_t* ___negativeSign_5;
	// System.String System.Globalization.NumberFormatInfo::numberDecimalSeparator
	String_t* ___numberDecimalSeparator_6;
	// System.String System.Globalization.NumberFormatInfo::numberGroupSeparator
	String_t* ___numberGroupSeparator_7;
	// System.String System.Globalization.NumberFormatInfo::currencyGroupSeparator
	String_t* ___currencyGroupSeparator_8;
	// System.String System.Globalization.NumberFormatInfo::currencyDecimalSeparator
	String_t* ___currencyDecimalSeparator_9;
	// System.String System.Globalization.NumberFormatInfo::currencySymbol
	String_t* ___currencySymbol_10;
	// System.String System.Globalization.NumberFormatInfo::ansiCurrencySymbol
	String_t* ___ansiCurrencySymbol_11;
	// System.String System.Globalization.NumberFormatInfo::nanSymbol
	String_t* ___nanSymbol_12;
	// System.String System.Globalization.NumberFormatInfo::positiveInfinitySymbol
	String_t* ___positiveInfinitySymbol_13;
	// System.String System.Globalization.NumberFormatInfo::negativeInfinitySymbol
	String_t* ___negativeInfinitySymbol_14;
	// System.String System.Globalization.NumberFormatInfo::percentDecimalSeparator
	String_t* ___percentDecimalSeparator_15;
	// System.String System.Globalization.NumberFormatInfo::percentGroupSeparator
	String_t* ___percentGroupSeparator_16;
	// System.String System.Globalization.NumberFormatInfo::percentSymbol
	String_t* ___percentSymbol_17;
	// System.String System.Globalization.NumberFormatInfo::perMilleSymbol
	String_t* ___perMilleSymbol_18;
	// System.String[] System.Globalization.NumberFormatInfo::nativeDigits
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___nativeDigits_19;
	// System.Int32 System.Globalization.NumberFormatInfo::m_dataItem
	int32_t ___m_dataItem_20;
	// System.Int32 System.Globalization.NumberFormatInfo::numberDecimalDigits
	int32_t ___numberDecimalDigits_21;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyDecimalDigits
	int32_t ___currencyDecimalDigits_22;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyPositivePattern
	int32_t ___currencyPositivePattern_23;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyNegativePattern
	int32_t ___currencyNegativePattern_24;
	// System.Int32 System.Globalization.NumberFormatInfo::numberNegativePattern
	int32_t ___numberNegativePattern_25;
	// System.Int32 System.Globalization.NumberFormatInfo::percentPositivePattern
	int32_t ___percentPositivePattern_26;
	// System.Int32 System.Globalization.NumberFormatInfo::percentNegativePattern
	int32_t ___percentNegativePattern_27;
	// System.Int32 System.Globalization.NumberFormatInfo::percentDecimalDigits
	int32_t ___percentDecimalDigits_28;
	// System.Int32 System.Globalization.NumberFormatInfo::digitSubstitution
	int32_t ___digitSubstitution_29;
	// System.Boolean System.Globalization.NumberFormatInfo::isReadOnly
	bool ___isReadOnly_30;
	// System.Boolean System.Globalization.NumberFormatInfo::m_useUserOverride
	bool ___m_useUserOverride_31;
	// System.Boolean System.Globalization.NumberFormatInfo::m_isInvariant
	bool ___m_isInvariant_32;
	// System.Boolean System.Globalization.NumberFormatInfo::validForParseAsNumber
	bool ___validForParseAsNumber_33;
	// System.Boolean System.Globalization.NumberFormatInfo::validForParseAsCurrency
	bool ___validForParseAsCurrency_34;

public:
	inline static int32_t get_offset_of_numberGroupSizes_1() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___numberGroupSizes_1)); }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* get_numberGroupSizes_1() const { return ___numberGroupSizes_1; }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83** get_address_of_numberGroupSizes_1() { return &___numberGroupSizes_1; }
	inline void set_numberGroupSizes_1(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* value)
	{
		___numberGroupSizes_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberGroupSizes_1), (void*)value);
	}

	inline static int32_t get_offset_of_currencyGroupSizes_2() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyGroupSizes_2)); }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* get_currencyGroupSizes_2() const { return ___currencyGroupSizes_2; }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83** get_address_of_currencyGroupSizes_2() { return &___currencyGroupSizes_2; }
	inline void set_currencyGroupSizes_2(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* value)
	{
		___currencyGroupSizes_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyGroupSizes_2), (void*)value);
	}

	inline static int32_t get_offset_of_percentGroupSizes_3() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentGroupSizes_3)); }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* get_percentGroupSizes_3() const { return ___percentGroupSizes_3; }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83** get_address_of_percentGroupSizes_3() { return &___percentGroupSizes_3; }
	inline void set_percentGroupSizes_3(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* value)
	{
		___percentGroupSizes_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentGroupSizes_3), (void*)value);
	}

	inline static int32_t get_offset_of_positiveSign_4() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___positiveSign_4)); }
	inline String_t* get_positiveSign_4() const { return ___positiveSign_4; }
	inline String_t** get_address_of_positiveSign_4() { return &___positiveSign_4; }
	inline void set_positiveSign_4(String_t* value)
	{
		___positiveSign_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___positiveSign_4), (void*)value);
	}

	inline static int32_t get_offset_of_negativeSign_5() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___negativeSign_5)); }
	inline String_t* get_negativeSign_5() const { return ___negativeSign_5; }
	inline String_t** get_address_of_negativeSign_5() { return &___negativeSign_5; }
	inline void set_negativeSign_5(String_t* value)
	{
		___negativeSign_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___negativeSign_5), (void*)value);
	}

	inline static int32_t get_offset_of_numberDecimalSeparator_6() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___numberDecimalSeparator_6)); }
	inline String_t* get_numberDecimalSeparator_6() const { return ___numberDecimalSeparator_6; }
	inline String_t** get_address_of_numberDecimalSeparator_6() { return &___numberDecimalSeparator_6; }
	inline void set_numberDecimalSeparator_6(String_t* value)
	{
		___numberDecimalSeparator_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberDecimalSeparator_6), (void*)value);
	}

	inline static int32_t get_offset_of_numberGroupSeparator_7() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___numberGroupSeparator_7)); }
	inline String_t* get_numberGroupSeparator_7() const { return ___numberGroupSeparator_7; }
	inline String_t** get_address_of_numberGroupSeparator_7() { return &___numberGroupSeparator_7; }
	inline void set_numberGroupSeparator_7(String_t* value)
	{
		___numberGroupSeparator_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberGroupSeparator_7), (void*)value);
	}

	inline static int32_t get_offset_of_currencyGroupSeparator_8() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyGroupSeparator_8)); }
	inline String_t* get_currencyGroupSeparator_8() const { return ___currencyGroupSeparator_8; }
	inline String_t** get_address_of_currencyGroupSeparator_8() { return &___currencyGroupSeparator_8; }
	inline void set_currencyGroupSeparator_8(String_t* value)
	{
		___currencyGroupSeparator_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyGroupSeparator_8), (void*)value);
	}

	inline static int32_t get_offset_of_currencyDecimalSeparator_9() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyDecimalSeparator_9)); }
	inline String_t* get_currencyDecimalSeparator_9() const { return ___currencyDecimalSeparator_9; }
	inline String_t** get_address_of_currencyDecimalSeparator_9() { return &___currencyDecimalSeparator_9; }
	inline void set_currencyDecimalSeparator_9(String_t* value)
	{
		___currencyDecimalSeparator_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyDecimalSeparator_9), (void*)value);
	}

	inline static int32_t get_offset_of_currencySymbol_10() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencySymbol_10)); }
	inline String_t* get_currencySymbol_10() const { return ___currencySymbol_10; }
	inline String_t** get_address_of_currencySymbol_10() { return &___currencySymbol_10; }
	inline void set_currencySymbol_10(String_t* value)
	{
		___currencySymbol_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencySymbol_10), (void*)value);
	}

	inline static int32_t get_offset_of_ansiCurrencySymbol_11() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___ansiCurrencySymbol_11)); }
	inline String_t* get_ansiCurrencySymbol_11() const { return ___ansiCurrencySymbol_11; }
	inline String_t** get_address_of_ansiCurrencySymbol_11() { return &___ansiCurrencySymbol_11; }
	inline void set_ansiCurrencySymbol_11(String_t* value)
	{
		___ansiCurrencySymbol_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ansiCurrencySymbol_11), (void*)value);
	}

	inline static int32_t get_offset_of_nanSymbol_12() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___nanSymbol_12)); }
	inline String_t* get_nanSymbol_12() const { return ___nanSymbol_12; }
	inline String_t** get_address_of_nanSymbol_12() { return &___nanSymbol_12; }
	inline void set_nanSymbol_12(String_t* value)
	{
		___nanSymbol_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nanSymbol_12), (void*)value);
	}

	inline static int32_t get_offset_of_positiveInfinitySymbol_13() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___positiveInfinitySymbol_13)); }
	inline String_t* get_positiveInfinitySymbol_13() const { return ___positiveInfinitySymbol_13; }
	inline String_t** get_address_of_positiveInfinitySymbol_13() { return &___positiveInfinitySymbol_13; }
	inline void set_positiveInfinitySymbol_13(String_t* value)
	{
		___positiveInfinitySymbol_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___positiveInfinitySymbol_13), (void*)value);
	}

	inline static int32_t get_offset_of_negativeInfinitySymbol_14() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___negativeInfinitySymbol_14)); }
	inline String_t* get_negativeInfinitySymbol_14() const { return ___negativeInfinitySymbol_14; }
	inline String_t** get_address_of_negativeInfinitySymbol_14() { return &___negativeInfinitySymbol_14; }
	inline void set_negativeInfinitySymbol_14(String_t* value)
	{
		___negativeInfinitySymbol_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___negativeInfinitySymbol_14), (void*)value);
	}

	inline static int32_t get_offset_of_percentDecimalSeparator_15() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentDecimalSeparator_15)); }
	inline String_t* get_percentDecimalSeparator_15() const { return ___percentDecimalSeparator_15; }
	inline String_t** get_address_of_percentDecimalSeparator_15() { return &___percentDecimalSeparator_15; }
	inline void set_percentDecimalSeparator_15(String_t* value)
	{
		___percentDecimalSeparator_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentDecimalSeparator_15), (void*)value);
	}

	inline static int32_t get_offset_of_percentGroupSeparator_16() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentGroupSeparator_16)); }
	inline String_t* get_percentGroupSeparator_16() const { return ___percentGroupSeparator_16; }
	inline String_t** get_address_of_percentGroupSeparator_16() { return &___percentGroupSeparator_16; }
	inline void set_percentGroupSeparator_16(String_t* value)
	{
		___percentGroupSeparator_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentGroupSeparator_16), (void*)value);
	}

	inline static int32_t get_offset_of_percentSymbol_17() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentSymbol_17)); }
	inline String_t* get_percentSymbol_17() const { return ___percentSymbol_17; }
	inline String_t** get_address_of_percentSymbol_17() { return &___percentSymbol_17; }
	inline void set_percentSymbol_17(String_t* value)
	{
		___percentSymbol_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentSymbol_17), (void*)value);
	}

	inline static int32_t get_offset_of_perMilleSymbol_18() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___perMilleSymbol_18)); }
	inline String_t* get_perMilleSymbol_18() const { return ___perMilleSymbol_18; }
	inline String_t** get_address_of_perMilleSymbol_18() { return &___perMilleSymbol_18; }
	inline void set_perMilleSymbol_18(String_t* value)
	{
		___perMilleSymbol_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___perMilleSymbol_18), (void*)value);
	}

	inline static int32_t get_offset_of_nativeDigits_19() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___nativeDigits_19)); }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* get_nativeDigits_19() const { return ___nativeDigits_19; }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E** get_address_of_nativeDigits_19() { return &___nativeDigits_19; }
	inline void set_nativeDigits_19(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* value)
	{
		___nativeDigits_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nativeDigits_19), (void*)value);
	}

	inline static int32_t get_offset_of_m_dataItem_20() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___m_dataItem_20)); }
	inline int32_t get_m_dataItem_20() const { return ___m_dataItem_20; }
	inline int32_t* get_address_of_m_dataItem_20() { return &___m_dataItem_20; }
	inline void set_m_dataItem_20(int32_t value)
	{
		___m_dataItem_20 = value;
	}

	inline static int32_t get_offset_of_numberDecimalDigits_21() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___numberDecimalDigits_21)); }
	inline int32_t get_numberDecimalDigits_21() const { return ___numberDecimalDigits_21; }
	inline int32_t* get_address_of_numberDecimalDigits_21() { return &___numberDecimalDigits_21; }
	inline void set_numberDecimalDigits_21(int32_t value)
	{
		___numberDecimalDigits_21 = value;
	}

	inline static int32_t get_offset_of_currencyDecimalDigits_22() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyDecimalDigits_22)); }
	inline int32_t get_currencyDecimalDigits_22() const { return ___currencyDecimalDigits_22; }
	inline int32_t* get_address_of_currencyDecimalDigits_22() { return &___currencyDecimalDigits_22; }
	inline void set_currencyDecimalDigits_22(int32_t value)
	{
		___currencyDecimalDigits_22 = value;
	}

	inline static int32_t get_offset_of_currencyPositivePattern_23() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyPositivePattern_23)); }
	inline int32_t get_currencyPositivePattern_23() const { return ___currencyPositivePattern_23; }
	inline int32_t* get_address_of_currencyPositivePattern_23() { return &___currencyPositivePattern_23; }
	inline void set_currencyPositivePattern_23(int32_t value)
	{
		___currencyPositivePattern_23 = value;
	}

	inline static int32_t get_offset_of_currencyNegativePattern_24() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___currencyNegativePattern_24)); }
	inline int32_t get_currencyNegativePattern_24() const { return ___currencyNegativePattern_24; }
	inline int32_t* get_address_of_currencyNegativePattern_24() { return &___currencyNegativePattern_24; }
	inline void set_currencyNegativePattern_24(int32_t value)
	{
		___currencyNegativePattern_24 = value;
	}

	inline static int32_t get_offset_of_numberNegativePattern_25() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___numberNegativePattern_25)); }
	inline int32_t get_numberNegativePattern_25() const { return ___numberNegativePattern_25; }
	inline int32_t* get_address_of_numberNegativePattern_25() { return &___numberNegativePattern_25; }
	inline void set_numberNegativePattern_25(int32_t value)
	{
		___numberNegativePattern_25 = value;
	}

	inline static int32_t get_offset_of_percentPositivePattern_26() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentPositivePattern_26)); }
	inline int32_t get_percentPositivePattern_26() const { return ___percentPositivePattern_26; }
	inline int32_t* get_address_of_percentPositivePattern_26() { return &___percentPositivePattern_26; }
	inline void set_percentPositivePattern_26(int32_t value)
	{
		___percentPositivePattern_26 = value;
	}

	inline static int32_t get_offset_of_percentNegativePattern_27() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentNegativePattern_27)); }
	inline int32_t get_percentNegativePattern_27() const { return ___percentNegativePattern_27; }
	inline int32_t* get_address_of_percentNegativePattern_27() { return &___percentNegativePattern_27; }
	inline void set_percentNegativePattern_27(int32_t value)
	{
		___percentNegativePattern_27 = value;
	}

	inline static int32_t get_offset_of_percentDecimalDigits_28() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___percentDecimalDigits_28)); }
	inline int32_t get_percentDecimalDigits_28() const { return ___percentDecimalDigits_28; }
	inline int32_t* get_address_of_percentDecimalDigits_28() { return &___percentDecimalDigits_28; }
	inline void set_percentDecimalDigits_28(int32_t value)
	{
		___percentDecimalDigits_28 = value;
	}

	inline static int32_t get_offset_of_digitSubstitution_29() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___digitSubstitution_29)); }
	inline int32_t get_digitSubstitution_29() const { return ___digitSubstitution_29; }
	inline int32_t* get_address_of_digitSubstitution_29() { return &___digitSubstitution_29; }
	inline void set_digitSubstitution_29(int32_t value)
	{
		___digitSubstitution_29 = value;
	}

	inline static int32_t get_offset_of_isReadOnly_30() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___isReadOnly_30)); }
	inline bool get_isReadOnly_30() const { return ___isReadOnly_30; }
	inline bool* get_address_of_isReadOnly_30() { return &___isReadOnly_30; }
	inline void set_isReadOnly_30(bool value)
	{
		___isReadOnly_30 = value;
	}

	inline static int32_t get_offset_of_m_useUserOverride_31() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___m_useUserOverride_31)); }
	inline bool get_m_useUserOverride_31() const { return ___m_useUserOverride_31; }
	inline bool* get_address_of_m_useUserOverride_31() { return &___m_useUserOverride_31; }
	inline void set_m_useUserOverride_31(bool value)
	{
		___m_useUserOverride_31 = value;
	}

	inline static int32_t get_offset_of_m_isInvariant_32() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___m_isInvariant_32)); }
	inline bool get_m_isInvariant_32() const { return ___m_isInvariant_32; }
	inline bool* get_address_of_m_isInvariant_32() { return &___m_isInvariant_32; }
	inline void set_m_isInvariant_32(bool value)
	{
		___m_isInvariant_32 = value;
	}

	inline static int32_t get_offset_of_validForParseAsNumber_33() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___validForParseAsNumber_33)); }
	inline bool get_validForParseAsNumber_33() const { return ___validForParseAsNumber_33; }
	inline bool* get_address_of_validForParseAsNumber_33() { return &___validForParseAsNumber_33; }
	inline void set_validForParseAsNumber_33(bool value)
	{
		___validForParseAsNumber_33 = value;
	}

	inline static int32_t get_offset_of_validForParseAsCurrency_34() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8, ___validForParseAsCurrency_34)); }
	inline bool get_validForParseAsCurrency_34() const { return ___validForParseAsCurrency_34; }
	inline bool* get_address_of_validForParseAsCurrency_34() { return &___validForParseAsCurrency_34; }
	inline void set_validForParseAsCurrency_34(bool value)
	{
		___validForParseAsCurrency_34 = value;
	}
};

struct NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8_StaticFields
{
public:
	// System.Globalization.NumberFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.NumberFormatInfo::invariantInfo
	NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * ___invariantInfo_0;

public:
	inline static int32_t get_offset_of_invariantInfo_0() { return static_cast<int32_t>(offsetof(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8_StaticFields, ___invariantInfo_0)); }
	inline NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * get_invariantInfo_0() const { return ___invariantInfo_0; }
	inline NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 ** get_address_of_invariantInfo_0() { return &___invariantInfo_0; }
	inline void set_invariantInfo_0(NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * value)
	{
		___invariantInfo_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___invariantInfo_0), (void*)value);
	}
};


// System.MulticastDelegate
struct MulticastDelegate_t  : public Delegate_t
{
public:
	// System.Delegate[] System.MulticastDelegate::delegates
	DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86* ___delegates_11;

public:
	inline static int32_t get_offset_of_delegates_11() { return static_cast<int32_t>(offsetof(MulticastDelegate_t, ___delegates_11)); }
	inline DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86* get_delegates_11() const { return ___delegates_11; }
	inline DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86** get_address_of_delegates_11() { return &___delegates_11; }
	inline void set_delegates_11(DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86* value)
	{
		___delegates_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___delegates_11), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates_11;
};
// Native definition for COM marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates_11;
};

// System.SystemException
struct SystemException_t5380468142AA850BE4A341D7AF3EAB9C78746782  : public Exception_t
{
public:

public:
};


// UnityEngine.Component
struct Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};


// UnityEngine.EventSystems.PointerEventData
struct PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63  : public BaseEventData_t46C9D2AE3183A742EDE89944AF64A23DBF1B80A5
{
public:
	// UnityEngine.GameObject UnityEngine.EventSystems.PointerEventData::<pointerEnter>k__BackingField
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___U3CpointerEnterU3Ek__BackingField_2;
	// UnityEngine.GameObject UnityEngine.EventSystems.PointerEventData::m_PointerPress
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___m_PointerPress_3;
	// UnityEngine.GameObject UnityEngine.EventSystems.PointerEventData::<lastPress>k__BackingField
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___U3ClastPressU3Ek__BackingField_4;
	// UnityEngine.GameObject UnityEngine.EventSystems.PointerEventData::<rawPointerPress>k__BackingField
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___U3CrawPointerPressU3Ek__BackingField_5;
	// UnityEngine.GameObject UnityEngine.EventSystems.PointerEventData::<pointerDrag>k__BackingField
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___U3CpointerDragU3Ek__BackingField_6;
	// UnityEngine.EventSystems.RaycastResult UnityEngine.EventSystems.PointerEventData::<pointerCurrentRaycast>k__BackingField
	RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  ___U3CpointerCurrentRaycastU3Ek__BackingField_7;
	// UnityEngine.EventSystems.RaycastResult UnityEngine.EventSystems.PointerEventData::<pointerPressRaycast>k__BackingField
	RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  ___U3CpointerPressRaycastU3Ek__BackingField_8;
	// System.Collections.Generic.List`1<UnityEngine.GameObject> UnityEngine.EventSystems.PointerEventData::hovered
	List_1_t3D4152882C54B77C712688E910390D5C8E030463 * ___hovered_9;
	// System.Boolean UnityEngine.EventSystems.PointerEventData::<eligibleForClick>k__BackingField
	bool ___U3CeligibleForClickU3Ek__BackingField_10;
	// System.Int32 UnityEngine.EventSystems.PointerEventData::<pointerId>k__BackingField
	int32_t ___U3CpointerIdU3Ek__BackingField_11;
	// UnityEngine.Vector2 UnityEngine.EventSystems.PointerEventData::<position>k__BackingField
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___U3CpositionU3Ek__BackingField_12;
	// UnityEngine.Vector2 UnityEngine.EventSystems.PointerEventData::<delta>k__BackingField
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___U3CdeltaU3Ek__BackingField_13;
	// UnityEngine.Vector2 UnityEngine.EventSystems.PointerEventData::<pressPosition>k__BackingField
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___U3CpressPositionU3Ek__BackingField_14;
	// UnityEngine.Vector3 UnityEngine.EventSystems.PointerEventData::<worldPosition>k__BackingField
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___U3CworldPositionU3Ek__BackingField_15;
	// UnityEngine.Vector3 UnityEngine.EventSystems.PointerEventData::<worldNormal>k__BackingField
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___U3CworldNormalU3Ek__BackingField_16;
	// System.Single UnityEngine.EventSystems.PointerEventData::<clickTime>k__BackingField
	float ___U3CclickTimeU3Ek__BackingField_17;
	// System.Int32 UnityEngine.EventSystems.PointerEventData::<clickCount>k__BackingField
	int32_t ___U3CclickCountU3Ek__BackingField_18;
	// UnityEngine.Vector2 UnityEngine.EventSystems.PointerEventData::<scrollDelta>k__BackingField
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___U3CscrollDeltaU3Ek__BackingField_19;
	// System.Boolean UnityEngine.EventSystems.PointerEventData::<useDragThreshold>k__BackingField
	bool ___U3CuseDragThresholdU3Ek__BackingField_20;
	// System.Boolean UnityEngine.EventSystems.PointerEventData::<dragging>k__BackingField
	bool ___U3CdraggingU3Ek__BackingField_21;
	// UnityEngine.EventSystems.PointerEventData/InputButton UnityEngine.EventSystems.PointerEventData::<button>k__BackingField
	int32_t ___U3CbuttonU3Ek__BackingField_22;

public:
	inline static int32_t get_offset_of_U3CpointerEnterU3Ek__BackingField_2() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpointerEnterU3Ek__BackingField_2)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_U3CpointerEnterU3Ek__BackingField_2() const { return ___U3CpointerEnterU3Ek__BackingField_2; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_U3CpointerEnterU3Ek__BackingField_2() { return &___U3CpointerEnterU3Ek__BackingField_2; }
	inline void set_U3CpointerEnterU3Ek__BackingField_2(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___U3CpointerEnterU3Ek__BackingField_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CpointerEnterU3Ek__BackingField_2), (void*)value);
	}

	inline static int32_t get_offset_of_m_PointerPress_3() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___m_PointerPress_3)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_m_PointerPress_3() const { return ___m_PointerPress_3; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_m_PointerPress_3() { return &___m_PointerPress_3; }
	inline void set_m_PointerPress_3(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___m_PointerPress_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_PointerPress_3), (void*)value);
	}

	inline static int32_t get_offset_of_U3ClastPressU3Ek__BackingField_4() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3ClastPressU3Ek__BackingField_4)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_U3ClastPressU3Ek__BackingField_4() const { return ___U3ClastPressU3Ek__BackingField_4; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_U3ClastPressU3Ek__BackingField_4() { return &___U3ClastPressU3Ek__BackingField_4; }
	inline void set_U3ClastPressU3Ek__BackingField_4(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___U3ClastPressU3Ek__BackingField_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3ClastPressU3Ek__BackingField_4), (void*)value);
	}

	inline static int32_t get_offset_of_U3CrawPointerPressU3Ek__BackingField_5() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CrawPointerPressU3Ek__BackingField_5)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_U3CrawPointerPressU3Ek__BackingField_5() const { return ___U3CrawPointerPressU3Ek__BackingField_5; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_U3CrawPointerPressU3Ek__BackingField_5() { return &___U3CrawPointerPressU3Ek__BackingField_5; }
	inline void set_U3CrawPointerPressU3Ek__BackingField_5(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___U3CrawPointerPressU3Ek__BackingField_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CrawPointerPressU3Ek__BackingField_5), (void*)value);
	}

	inline static int32_t get_offset_of_U3CpointerDragU3Ek__BackingField_6() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpointerDragU3Ek__BackingField_6)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_U3CpointerDragU3Ek__BackingField_6() const { return ___U3CpointerDragU3Ek__BackingField_6; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_U3CpointerDragU3Ek__BackingField_6() { return &___U3CpointerDragU3Ek__BackingField_6; }
	inline void set_U3CpointerDragU3Ek__BackingField_6(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___U3CpointerDragU3Ek__BackingField_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CpointerDragU3Ek__BackingField_6), (void*)value);
	}

	inline static int32_t get_offset_of_U3CpointerCurrentRaycastU3Ek__BackingField_7() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpointerCurrentRaycastU3Ek__BackingField_7)); }
	inline RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  get_U3CpointerCurrentRaycastU3Ek__BackingField_7() const { return ___U3CpointerCurrentRaycastU3Ek__BackingField_7; }
	inline RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91 * get_address_of_U3CpointerCurrentRaycastU3Ek__BackingField_7() { return &___U3CpointerCurrentRaycastU3Ek__BackingField_7; }
	inline void set_U3CpointerCurrentRaycastU3Ek__BackingField_7(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  value)
	{
		___U3CpointerCurrentRaycastU3Ek__BackingField_7 = value;
		Il2CppCodeGenWriteBarrier((void**)&(((&___U3CpointerCurrentRaycastU3Ek__BackingField_7))->___m_GameObject_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___U3CpointerCurrentRaycastU3Ek__BackingField_7))->___module_1), (void*)NULL);
		#endif
	}

	inline static int32_t get_offset_of_U3CpointerPressRaycastU3Ek__BackingField_8() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpointerPressRaycastU3Ek__BackingField_8)); }
	inline RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  get_U3CpointerPressRaycastU3Ek__BackingField_8() const { return ___U3CpointerPressRaycastU3Ek__BackingField_8; }
	inline RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91 * get_address_of_U3CpointerPressRaycastU3Ek__BackingField_8() { return &___U3CpointerPressRaycastU3Ek__BackingField_8; }
	inline void set_U3CpointerPressRaycastU3Ek__BackingField_8(RaycastResult_t991BCED43A91EDD8580F39631DA07B1F88C58B91  value)
	{
		___U3CpointerPressRaycastU3Ek__BackingField_8 = value;
		Il2CppCodeGenWriteBarrier((void**)&(((&___U3CpointerPressRaycastU3Ek__BackingField_8))->___m_GameObject_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___U3CpointerPressRaycastU3Ek__BackingField_8))->___module_1), (void*)NULL);
		#endif
	}

	inline static int32_t get_offset_of_hovered_9() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___hovered_9)); }
	inline List_1_t3D4152882C54B77C712688E910390D5C8E030463 * get_hovered_9() const { return ___hovered_9; }
	inline List_1_t3D4152882C54B77C712688E910390D5C8E030463 ** get_address_of_hovered_9() { return &___hovered_9; }
	inline void set_hovered_9(List_1_t3D4152882C54B77C712688E910390D5C8E030463 * value)
	{
		___hovered_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___hovered_9), (void*)value);
	}

	inline static int32_t get_offset_of_U3CeligibleForClickU3Ek__BackingField_10() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CeligibleForClickU3Ek__BackingField_10)); }
	inline bool get_U3CeligibleForClickU3Ek__BackingField_10() const { return ___U3CeligibleForClickU3Ek__BackingField_10; }
	inline bool* get_address_of_U3CeligibleForClickU3Ek__BackingField_10() { return &___U3CeligibleForClickU3Ek__BackingField_10; }
	inline void set_U3CeligibleForClickU3Ek__BackingField_10(bool value)
	{
		___U3CeligibleForClickU3Ek__BackingField_10 = value;
	}

	inline static int32_t get_offset_of_U3CpointerIdU3Ek__BackingField_11() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpointerIdU3Ek__BackingField_11)); }
	inline int32_t get_U3CpointerIdU3Ek__BackingField_11() const { return ___U3CpointerIdU3Ek__BackingField_11; }
	inline int32_t* get_address_of_U3CpointerIdU3Ek__BackingField_11() { return &___U3CpointerIdU3Ek__BackingField_11; }
	inline void set_U3CpointerIdU3Ek__BackingField_11(int32_t value)
	{
		___U3CpointerIdU3Ek__BackingField_11 = value;
	}

	inline static int32_t get_offset_of_U3CpositionU3Ek__BackingField_12() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpositionU3Ek__BackingField_12)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_U3CpositionU3Ek__BackingField_12() const { return ___U3CpositionU3Ek__BackingField_12; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_U3CpositionU3Ek__BackingField_12() { return &___U3CpositionU3Ek__BackingField_12; }
	inline void set_U3CpositionU3Ek__BackingField_12(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___U3CpositionU3Ek__BackingField_12 = value;
	}

	inline static int32_t get_offset_of_U3CdeltaU3Ek__BackingField_13() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CdeltaU3Ek__BackingField_13)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_U3CdeltaU3Ek__BackingField_13() const { return ___U3CdeltaU3Ek__BackingField_13; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_U3CdeltaU3Ek__BackingField_13() { return &___U3CdeltaU3Ek__BackingField_13; }
	inline void set_U3CdeltaU3Ek__BackingField_13(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___U3CdeltaU3Ek__BackingField_13 = value;
	}

	inline static int32_t get_offset_of_U3CpressPositionU3Ek__BackingField_14() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CpressPositionU3Ek__BackingField_14)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_U3CpressPositionU3Ek__BackingField_14() const { return ___U3CpressPositionU3Ek__BackingField_14; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_U3CpressPositionU3Ek__BackingField_14() { return &___U3CpressPositionU3Ek__BackingField_14; }
	inline void set_U3CpressPositionU3Ek__BackingField_14(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___U3CpressPositionU3Ek__BackingField_14 = value;
	}

	inline static int32_t get_offset_of_U3CworldPositionU3Ek__BackingField_15() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CworldPositionU3Ek__BackingField_15)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_U3CworldPositionU3Ek__BackingField_15() const { return ___U3CworldPositionU3Ek__BackingField_15; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_U3CworldPositionU3Ek__BackingField_15() { return &___U3CworldPositionU3Ek__BackingField_15; }
	inline void set_U3CworldPositionU3Ek__BackingField_15(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___U3CworldPositionU3Ek__BackingField_15 = value;
	}

	inline static int32_t get_offset_of_U3CworldNormalU3Ek__BackingField_16() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CworldNormalU3Ek__BackingField_16)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_U3CworldNormalU3Ek__BackingField_16() const { return ___U3CworldNormalU3Ek__BackingField_16; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_U3CworldNormalU3Ek__BackingField_16() { return &___U3CworldNormalU3Ek__BackingField_16; }
	inline void set_U3CworldNormalU3Ek__BackingField_16(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___U3CworldNormalU3Ek__BackingField_16 = value;
	}

	inline static int32_t get_offset_of_U3CclickTimeU3Ek__BackingField_17() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CclickTimeU3Ek__BackingField_17)); }
	inline float get_U3CclickTimeU3Ek__BackingField_17() const { return ___U3CclickTimeU3Ek__BackingField_17; }
	inline float* get_address_of_U3CclickTimeU3Ek__BackingField_17() { return &___U3CclickTimeU3Ek__BackingField_17; }
	inline void set_U3CclickTimeU3Ek__BackingField_17(float value)
	{
		___U3CclickTimeU3Ek__BackingField_17 = value;
	}

	inline static int32_t get_offset_of_U3CclickCountU3Ek__BackingField_18() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CclickCountU3Ek__BackingField_18)); }
	inline int32_t get_U3CclickCountU3Ek__BackingField_18() const { return ___U3CclickCountU3Ek__BackingField_18; }
	inline int32_t* get_address_of_U3CclickCountU3Ek__BackingField_18() { return &___U3CclickCountU3Ek__BackingField_18; }
	inline void set_U3CclickCountU3Ek__BackingField_18(int32_t value)
	{
		___U3CclickCountU3Ek__BackingField_18 = value;
	}

	inline static int32_t get_offset_of_U3CscrollDeltaU3Ek__BackingField_19() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CscrollDeltaU3Ek__BackingField_19)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_U3CscrollDeltaU3Ek__BackingField_19() const { return ___U3CscrollDeltaU3Ek__BackingField_19; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_U3CscrollDeltaU3Ek__BackingField_19() { return &___U3CscrollDeltaU3Ek__BackingField_19; }
	inline void set_U3CscrollDeltaU3Ek__BackingField_19(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___U3CscrollDeltaU3Ek__BackingField_19 = value;
	}

	inline static int32_t get_offset_of_U3CuseDragThresholdU3Ek__BackingField_20() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CuseDragThresholdU3Ek__BackingField_20)); }
	inline bool get_U3CuseDragThresholdU3Ek__BackingField_20() const { return ___U3CuseDragThresholdU3Ek__BackingField_20; }
	inline bool* get_address_of_U3CuseDragThresholdU3Ek__BackingField_20() { return &___U3CuseDragThresholdU3Ek__BackingField_20; }
	inline void set_U3CuseDragThresholdU3Ek__BackingField_20(bool value)
	{
		___U3CuseDragThresholdU3Ek__BackingField_20 = value;
	}

	inline static int32_t get_offset_of_U3CdraggingU3Ek__BackingField_21() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CdraggingU3Ek__BackingField_21)); }
	inline bool get_U3CdraggingU3Ek__BackingField_21() const { return ___U3CdraggingU3Ek__BackingField_21; }
	inline bool* get_address_of_U3CdraggingU3Ek__BackingField_21() { return &___U3CdraggingU3Ek__BackingField_21; }
	inline void set_U3CdraggingU3Ek__BackingField_21(bool value)
	{
		___U3CdraggingU3Ek__BackingField_21 = value;
	}

	inline static int32_t get_offset_of_U3CbuttonU3Ek__BackingField_22() { return static_cast<int32_t>(offsetof(PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63, ___U3CbuttonU3Ek__BackingField_22)); }
	inline int32_t get_U3CbuttonU3Ek__BackingField_22() const { return ___U3CbuttonU3Ek__BackingField_22; }
	inline int32_t* get_address_of_U3CbuttonU3Ek__BackingField_22() { return &___U3CbuttonU3Ek__BackingField_22; }
	inline void set_U3CbuttonU3Ek__BackingField_22(int32_t value)
	{
		___U3CbuttonU3Ek__BackingField_22 = value;
	}
};


// UnityEngine.GameObject
struct GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};


// UnityEngine.Material
struct Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};


// UnityEngine.Mesh
struct Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};


// UnityEngine.Shader
struct Shader_tE2731FF351B74AB4186897484FB01E000C1160CA  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};


// UnityEngine.Texture
struct Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4  : public Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0
{
public:

public:
};

struct Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4_StaticFields
{
public:
	// System.Int32 UnityEngine.Texture::GenerateAllMips
	int32_t ___GenerateAllMips_4;

public:
	inline static int32_t get_offset_of_GenerateAllMips_4() { return static_cast<int32_t>(offsetof(Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4_StaticFields, ___GenerateAllMips_4)); }
	inline int32_t get_GenerateAllMips_4() const { return ___GenerateAllMips_4; }
	inline int32_t* get_address_of_GenerateAllMips_4() { return &___GenerateAllMips_4; }
	inline void set_GenerateAllMips_4(int32_t value)
	{
		___GenerateAllMips_4 = value;
	}
};


// UnityEngine.UI.Navigation
struct Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07 
{
public:
	// UnityEngine.UI.Navigation/Mode UnityEngine.UI.Navigation::m_Mode
	int32_t ___m_Mode_0;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnUp
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnUp_1;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnDown
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnDown_2;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnLeft
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnLeft_3;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnRight
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnRight_4;

public:
	inline static int32_t get_offset_of_m_Mode_0() { return static_cast<int32_t>(offsetof(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07, ___m_Mode_0)); }
	inline int32_t get_m_Mode_0() const { return ___m_Mode_0; }
	inline int32_t* get_address_of_m_Mode_0() { return &___m_Mode_0; }
	inline void set_m_Mode_0(int32_t value)
	{
		___m_Mode_0 = value;
	}

	inline static int32_t get_offset_of_m_SelectOnUp_1() { return static_cast<int32_t>(offsetof(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07, ___m_SelectOnUp_1)); }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * get_m_SelectOnUp_1() const { return ___m_SelectOnUp_1; }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A ** get_address_of_m_SelectOnUp_1() { return &___m_SelectOnUp_1; }
	inline void set_m_SelectOnUp_1(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * value)
	{
		___m_SelectOnUp_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_SelectOnUp_1), (void*)value);
	}

	inline static int32_t get_offset_of_m_SelectOnDown_2() { return static_cast<int32_t>(offsetof(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07, ___m_SelectOnDown_2)); }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * get_m_SelectOnDown_2() const { return ___m_SelectOnDown_2; }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A ** get_address_of_m_SelectOnDown_2() { return &___m_SelectOnDown_2; }
	inline void set_m_SelectOnDown_2(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * value)
	{
		___m_SelectOnDown_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_SelectOnDown_2), (void*)value);
	}

	inline static int32_t get_offset_of_m_SelectOnLeft_3() { return static_cast<int32_t>(offsetof(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07, ___m_SelectOnLeft_3)); }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * get_m_SelectOnLeft_3() const { return ___m_SelectOnLeft_3; }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A ** get_address_of_m_SelectOnLeft_3() { return &___m_SelectOnLeft_3; }
	inline void set_m_SelectOnLeft_3(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * value)
	{
		___m_SelectOnLeft_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_SelectOnLeft_3), (void*)value);
	}

	inline static int32_t get_offset_of_m_SelectOnRight_4() { return static_cast<int32_t>(offsetof(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07, ___m_SelectOnRight_4)); }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * get_m_SelectOnRight_4() const { return ___m_SelectOnRight_4; }
	inline Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A ** get_address_of_m_SelectOnRight_4() { return &___m_SelectOnRight_4; }
	inline void set_m_SelectOnRight_4(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * value)
	{
		___m_SelectOnRight_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_SelectOnRight_4), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of UnityEngine.UI.Navigation
struct Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07_marshaled_pinvoke
{
	int32_t ___m_Mode_0;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnUp_1;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnDown_2;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnLeft_3;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnRight_4;
};
// Native definition for COM marshalling of UnityEngine.UI.Navigation
struct Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07_marshaled_com
{
	int32_t ___m_Mode_0;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnUp_1;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnDown_2;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnLeft_3;
	Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A * ___m_SelectOnRight_4;
};

// System.AsyncCallback
struct AsyncCallback_t3F3DA3BEDAEE81DD1D24125DF8EB30E85EE14DA4  : public MulticastDelegate_t
{
public:

public:
};


// System.NotSupportedException
struct NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010  : public SystemException_t5380468142AA850BE4A341D7AF3EAB9C78746782
{
public:

public:
};


// TriggerEvent
struct TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56  : public MulticastDelegate_t
{
public:

public:
};


// UnityEngine.Behaviour
struct Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8  : public Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621
{
public:

public:
};


// UnityEngine.RenderTexture
struct RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6  : public Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4
{
public:

public:
};


// UnityEngine.Transform
struct Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA  : public Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621
{
public:

public:
};


// UnityEngine.Animator
struct Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A  : public Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8
{
public:

public:
};


// UnityEngine.AudioBehaviour
struct AudioBehaviour_tC612EC4E17A648A5C568621F3FBF1DBD773C71C7  : public Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8
{
public:

public:
};


// UnityEngine.Camera
struct Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34  : public Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8
{
public:

public:
};

struct Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_StaticFields
{
public:
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPreCull
	CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * ___onPreCull_4;
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPreRender
	CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * ___onPreRender_5;
	// UnityEngine.Camera/CameraCallback UnityEngine.Camera::onPostRender
	CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * ___onPostRender_6;

public:
	inline static int32_t get_offset_of_onPreCull_4() { return static_cast<int32_t>(offsetof(Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_StaticFields, ___onPreCull_4)); }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * get_onPreCull_4() const { return ___onPreCull_4; }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 ** get_address_of_onPreCull_4() { return &___onPreCull_4; }
	inline void set_onPreCull_4(CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * value)
	{
		___onPreCull_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___onPreCull_4), (void*)value);
	}

	inline static int32_t get_offset_of_onPreRender_5() { return static_cast<int32_t>(offsetof(Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_StaticFields, ___onPreRender_5)); }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * get_onPreRender_5() const { return ___onPreRender_5; }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 ** get_address_of_onPreRender_5() { return &___onPreRender_5; }
	inline void set_onPreRender_5(CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * value)
	{
		___onPreRender_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___onPreRender_5), (void*)value);
	}

	inline static int32_t get_offset_of_onPostRender_6() { return static_cast<int32_t>(offsetof(Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_StaticFields, ___onPostRender_6)); }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * get_onPostRender_6() const { return ___onPostRender_6; }
	inline CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 ** get_address_of_onPostRender_6() { return &___onPostRender_6; }
	inline void set_onPostRender_6(CameraCallback_t8BBB42AA08D7498DFC11F4128117055BC7F0B9D0 * value)
	{
		___onPostRender_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___onPostRender_6), (void*)value);
	}
};


// UnityEngine.MonoBehaviour
struct MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429  : public Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8
{
public:

public:
};


// UnityEngine.RectTransform
struct RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20  : public Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA
{
public:

public:
};

struct RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20_StaticFields
{
public:
	// UnityEngine.RectTransform/ReapplyDrivenProperties UnityEngine.RectTransform::reapplyDrivenProperties
	ReapplyDrivenProperties_t431F4FBD9C59AE097FE33C4354CC6251B01B527D * ___reapplyDrivenProperties_4;

public:
	inline static int32_t get_offset_of_reapplyDrivenProperties_4() { return static_cast<int32_t>(offsetof(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20_StaticFields, ___reapplyDrivenProperties_4)); }
	inline ReapplyDrivenProperties_t431F4FBD9C59AE097FE33C4354CC6251B01B527D * get_reapplyDrivenProperties_4() const { return ___reapplyDrivenProperties_4; }
	inline ReapplyDrivenProperties_t431F4FBD9C59AE097FE33C4354CC6251B01B527D ** get_address_of_reapplyDrivenProperties_4() { return &___reapplyDrivenProperties_4; }
	inline void set_reapplyDrivenProperties_4(ReapplyDrivenProperties_t431F4FBD9C59AE097FE33C4354CC6251B01B527D * value)
	{
		___reapplyDrivenProperties_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___reapplyDrivenProperties_4), (void*)value);
	}
};


// ButtonPlate
struct ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Int32 ButtonPlate::groupID
	int32_t ___groupID_5;
	// System.Boolean ButtonPlate::type
	bool ___type_6;
	// System.Boolean ButtonPlate::altVisual
	bool ___altVisual_7;
	// UnityEngine.AudioSource ButtonPlate::sound
	AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * ___sound_8;
	// UnityEngine.GameObject ButtonPlate::triggerA
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___triggerA_9;
	// UnityEngine.GameObject ButtonPlate::triggerB
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___triggerB_10;
	// UnityEngine.GameObject ButtonPlate::triggeredA
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___triggeredA_11;
	// UnityEngine.GameObject ButtonPlate::triggeredB
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___triggeredB_12;
	// System.Boolean ButtonPlate::used
	bool ___used_13;

public:
	inline static int32_t get_offset_of_groupID_5() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___groupID_5)); }
	inline int32_t get_groupID_5() const { return ___groupID_5; }
	inline int32_t* get_address_of_groupID_5() { return &___groupID_5; }
	inline void set_groupID_5(int32_t value)
	{
		___groupID_5 = value;
	}

	inline static int32_t get_offset_of_type_6() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___type_6)); }
	inline bool get_type_6() const { return ___type_6; }
	inline bool* get_address_of_type_6() { return &___type_6; }
	inline void set_type_6(bool value)
	{
		___type_6 = value;
	}

	inline static int32_t get_offset_of_altVisual_7() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___altVisual_7)); }
	inline bool get_altVisual_7() const { return ___altVisual_7; }
	inline bool* get_address_of_altVisual_7() { return &___altVisual_7; }
	inline void set_altVisual_7(bool value)
	{
		___altVisual_7 = value;
	}

	inline static int32_t get_offset_of_sound_8() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___sound_8)); }
	inline AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * get_sound_8() const { return ___sound_8; }
	inline AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C ** get_address_of_sound_8() { return &___sound_8; }
	inline void set_sound_8(AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * value)
	{
		___sound_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___sound_8), (void*)value);
	}

	inline static int32_t get_offset_of_triggerA_9() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___triggerA_9)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_triggerA_9() const { return ___triggerA_9; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_triggerA_9() { return &___triggerA_9; }
	inline void set_triggerA_9(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___triggerA_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___triggerA_9), (void*)value);
	}

	inline static int32_t get_offset_of_triggerB_10() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___triggerB_10)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_triggerB_10() const { return ___triggerB_10; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_triggerB_10() { return &___triggerB_10; }
	inline void set_triggerB_10(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___triggerB_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___triggerB_10), (void*)value);
	}

	inline static int32_t get_offset_of_triggeredA_11() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___triggeredA_11)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_triggeredA_11() const { return ___triggeredA_11; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_triggeredA_11() { return &___triggeredA_11; }
	inline void set_triggeredA_11(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___triggeredA_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___triggeredA_11), (void*)value);
	}

	inline static int32_t get_offset_of_triggeredB_12() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___triggeredB_12)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_triggeredB_12() const { return ___triggeredB_12; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_triggeredB_12() { return &___triggeredB_12; }
	inline void set_triggeredB_12(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___triggeredB_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___triggeredB_12), (void*)value);
	}

	inline static int32_t get_offset_of_used_13() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14, ___used_13)); }
	inline bool get_used_13() const { return ___used_13; }
	inline bool* get_address_of_used_13() { return &___used_13; }
	inline void set_used_13(bool value)
	{
		___used_13 = value;
	}
};

struct ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields
{
public:
	// TriggerEvent ButtonPlate::events
	TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * ___events_4;

public:
	inline static int32_t get_offset_of_events_4() { return static_cast<int32_t>(offsetof(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields, ___events_4)); }
	inline TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * get_events_4() const { return ___events_4; }
	inline TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 ** get_address_of_events_4() { return &___events_4; }
	inline void set_events_4(TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * value)
	{
		___events_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___events_4), (void*)value);
	}
};


// Editor1
struct Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Int32 Editor1::placementIndex
	int32_t ___placementIndex_4;
	// System.String Editor1::placementArgs
	String_t* ___placementArgs_5;
	// System.Byte Editor1::canBuild
	uint8_t ___canBuild_6;
	// System.Boolean Editor1::cantInteract
	bool ___cantInteract_7;
	// EditorSelectionMenu Editor1::slots
	EditorSelectionMenu_t1D690FA59373269474B94116E81840587FD65A1F * ___slots_8;
	// EditorThemeSettings Editor1::themeEditor
	EditorThemeSettings_tF4BE5A24AAA614D116680999206E343DC4AA6273 * ___themeEditor_9;
	// EditorFilterSettings Editor1::filterEditor
	EditorFilterSettings_tD73D3AB30AE2AF2179AE479C670840021E383760 * ___filterEditor_10;
	// LevelDecompiler Editor1::ld
	LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * ___ld_11;
	// LevelSettingsManager Editor1::settings
	LevelSettingsManager_tA9594359349D2D733D05C07C2D66FE7F3B261028 * ___settings_12;
	// CustomObjManager Editor1::objManager
	CustomObjManager_tD3C24934B3E329E8CACD6A28C20578ADDD55EDC0 * ___objManager_13;
	// UnityEngine.Transform Editor1::themeIndicator
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___themeIndicator_14;
	// UnityEngine.Transform Editor1::filterIndicator
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___filterIndicator_15;
	// UnityEngine.GameObject Editor1::startPosIndicator
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___startPosIndicator_16;
	// UnityEngine.GameObject Editor1::checkMark
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___checkMark_17;
	// ThemeCapsule[] Editor1::themes
	ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* ___themes_18;
	// FilterCapsule[] Editor1::filters
	FilterCapsuleU5BU5D_tF7B37E22FF9E8FBBC16202260A01721A8B387DBE* ___filters_19;
	// dataCapsule[0...,0...] Editor1::levelData
	dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* ___levelData_20;
	// System.String[] Editor1::levelSettings
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___levelSettings_21;
	// System.Int32 Editor1::crowns
	int32_t ___crowns_22;
	// System.Int32 Editor1::gems
	int32_t ___gems_23;
	// System.Int32 Editor1::CustomCheckX
	int32_t ___CustomCheckX_24;
	// System.Int32 Editor1::CustomCheckY
	int32_t ___CustomCheckY_25;
	// UnityEngine.Camera Editor1::mainCamera
	Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * ___mainCamera_26;
	// Editor1/Object[0...,0...] Editor1::nodes
	ObjectU5BU2CU5D_tED38427AADF6DB559499D5BEAA9E7974F2005C3E* ___nodes_27;
	// UnityEngine.GameObject Editor1::startPosView
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___startPosView_28;
	// UnityEngine.Coroutine Editor1::customCheck
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___customCheck_29;

public:
	inline static int32_t get_offset_of_placementIndex_4() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___placementIndex_4)); }
	inline int32_t get_placementIndex_4() const { return ___placementIndex_4; }
	inline int32_t* get_address_of_placementIndex_4() { return &___placementIndex_4; }
	inline void set_placementIndex_4(int32_t value)
	{
		___placementIndex_4 = value;
	}

	inline static int32_t get_offset_of_placementArgs_5() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___placementArgs_5)); }
	inline String_t* get_placementArgs_5() const { return ___placementArgs_5; }
	inline String_t** get_address_of_placementArgs_5() { return &___placementArgs_5; }
	inline void set_placementArgs_5(String_t* value)
	{
		___placementArgs_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___placementArgs_5), (void*)value);
	}

	inline static int32_t get_offset_of_canBuild_6() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___canBuild_6)); }
	inline uint8_t get_canBuild_6() const { return ___canBuild_6; }
	inline uint8_t* get_address_of_canBuild_6() { return &___canBuild_6; }
	inline void set_canBuild_6(uint8_t value)
	{
		___canBuild_6 = value;
	}

	inline static int32_t get_offset_of_cantInteract_7() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___cantInteract_7)); }
	inline bool get_cantInteract_7() const { return ___cantInteract_7; }
	inline bool* get_address_of_cantInteract_7() { return &___cantInteract_7; }
	inline void set_cantInteract_7(bool value)
	{
		___cantInteract_7 = value;
	}

	inline static int32_t get_offset_of_slots_8() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___slots_8)); }
	inline EditorSelectionMenu_t1D690FA59373269474B94116E81840587FD65A1F * get_slots_8() const { return ___slots_8; }
	inline EditorSelectionMenu_t1D690FA59373269474B94116E81840587FD65A1F ** get_address_of_slots_8() { return &___slots_8; }
	inline void set_slots_8(EditorSelectionMenu_t1D690FA59373269474B94116E81840587FD65A1F * value)
	{
		___slots_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___slots_8), (void*)value);
	}

	inline static int32_t get_offset_of_themeEditor_9() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___themeEditor_9)); }
	inline EditorThemeSettings_tF4BE5A24AAA614D116680999206E343DC4AA6273 * get_themeEditor_9() const { return ___themeEditor_9; }
	inline EditorThemeSettings_tF4BE5A24AAA614D116680999206E343DC4AA6273 ** get_address_of_themeEditor_9() { return &___themeEditor_9; }
	inline void set_themeEditor_9(EditorThemeSettings_tF4BE5A24AAA614D116680999206E343DC4AA6273 * value)
	{
		___themeEditor_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themeEditor_9), (void*)value);
	}

	inline static int32_t get_offset_of_filterEditor_10() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___filterEditor_10)); }
	inline EditorFilterSettings_tD73D3AB30AE2AF2179AE479C670840021E383760 * get_filterEditor_10() const { return ___filterEditor_10; }
	inline EditorFilterSettings_tD73D3AB30AE2AF2179AE479C670840021E383760 ** get_address_of_filterEditor_10() { return &___filterEditor_10; }
	inline void set_filterEditor_10(EditorFilterSettings_tD73D3AB30AE2AF2179AE479C670840021E383760 * value)
	{
		___filterEditor_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___filterEditor_10), (void*)value);
	}

	inline static int32_t get_offset_of_ld_11() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___ld_11)); }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * get_ld_11() const { return ___ld_11; }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 ** get_address_of_ld_11() { return &___ld_11; }
	inline void set_ld_11(LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * value)
	{
		___ld_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ld_11), (void*)value);
	}

	inline static int32_t get_offset_of_settings_12() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___settings_12)); }
	inline LevelSettingsManager_tA9594359349D2D733D05C07C2D66FE7F3B261028 * get_settings_12() const { return ___settings_12; }
	inline LevelSettingsManager_tA9594359349D2D733D05C07C2D66FE7F3B261028 ** get_address_of_settings_12() { return &___settings_12; }
	inline void set_settings_12(LevelSettingsManager_tA9594359349D2D733D05C07C2D66FE7F3B261028 * value)
	{
		___settings_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___settings_12), (void*)value);
	}

	inline static int32_t get_offset_of_objManager_13() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___objManager_13)); }
	inline CustomObjManager_tD3C24934B3E329E8CACD6A28C20578ADDD55EDC0 * get_objManager_13() const { return ___objManager_13; }
	inline CustomObjManager_tD3C24934B3E329E8CACD6A28C20578ADDD55EDC0 ** get_address_of_objManager_13() { return &___objManager_13; }
	inline void set_objManager_13(CustomObjManager_tD3C24934B3E329E8CACD6A28C20578ADDD55EDC0 * value)
	{
		___objManager_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___objManager_13), (void*)value);
	}

	inline static int32_t get_offset_of_themeIndicator_14() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___themeIndicator_14)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_themeIndicator_14() const { return ___themeIndicator_14; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_themeIndicator_14() { return &___themeIndicator_14; }
	inline void set_themeIndicator_14(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___themeIndicator_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themeIndicator_14), (void*)value);
	}

	inline static int32_t get_offset_of_filterIndicator_15() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___filterIndicator_15)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_filterIndicator_15() const { return ___filterIndicator_15; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_filterIndicator_15() { return &___filterIndicator_15; }
	inline void set_filterIndicator_15(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___filterIndicator_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___filterIndicator_15), (void*)value);
	}

	inline static int32_t get_offset_of_startPosIndicator_16() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___startPosIndicator_16)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_startPosIndicator_16() const { return ___startPosIndicator_16; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_startPosIndicator_16() { return &___startPosIndicator_16; }
	inline void set_startPosIndicator_16(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___startPosIndicator_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___startPosIndicator_16), (void*)value);
	}

	inline static int32_t get_offset_of_checkMark_17() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___checkMark_17)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_checkMark_17() const { return ___checkMark_17; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_checkMark_17() { return &___checkMark_17; }
	inline void set_checkMark_17(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___checkMark_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___checkMark_17), (void*)value);
	}

	inline static int32_t get_offset_of_themes_18() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___themes_18)); }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* get_themes_18() const { return ___themes_18; }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484** get_address_of_themes_18() { return &___themes_18; }
	inline void set_themes_18(ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* value)
	{
		___themes_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themes_18), (void*)value);
	}

	inline static int32_t get_offset_of_filters_19() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___filters_19)); }
	inline FilterCapsuleU5BU5D_tF7B37E22FF9E8FBBC16202260A01721A8B387DBE* get_filters_19() const { return ___filters_19; }
	inline FilterCapsuleU5BU5D_tF7B37E22FF9E8FBBC16202260A01721A8B387DBE** get_address_of_filters_19() { return &___filters_19; }
	inline void set_filters_19(FilterCapsuleU5BU5D_tF7B37E22FF9E8FBBC16202260A01721A8B387DBE* value)
	{
		___filters_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___filters_19), (void*)value);
	}

	inline static int32_t get_offset_of_levelData_20() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___levelData_20)); }
	inline dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* get_levelData_20() const { return ___levelData_20; }
	inline dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A** get_address_of_levelData_20() { return &___levelData_20; }
	inline void set_levelData_20(dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* value)
	{
		___levelData_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelData_20), (void*)value);
	}

	inline static int32_t get_offset_of_levelSettings_21() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___levelSettings_21)); }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* get_levelSettings_21() const { return ___levelSettings_21; }
	inline StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E** get_address_of_levelSettings_21() { return &___levelSettings_21; }
	inline void set_levelSettings_21(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* value)
	{
		___levelSettings_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelSettings_21), (void*)value);
	}

	inline static int32_t get_offset_of_crowns_22() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___crowns_22)); }
	inline int32_t get_crowns_22() const { return ___crowns_22; }
	inline int32_t* get_address_of_crowns_22() { return &___crowns_22; }
	inline void set_crowns_22(int32_t value)
	{
		___crowns_22 = value;
	}

	inline static int32_t get_offset_of_gems_23() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___gems_23)); }
	inline int32_t get_gems_23() const { return ___gems_23; }
	inline int32_t* get_address_of_gems_23() { return &___gems_23; }
	inline void set_gems_23(int32_t value)
	{
		___gems_23 = value;
	}

	inline static int32_t get_offset_of_CustomCheckX_24() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___CustomCheckX_24)); }
	inline int32_t get_CustomCheckX_24() const { return ___CustomCheckX_24; }
	inline int32_t* get_address_of_CustomCheckX_24() { return &___CustomCheckX_24; }
	inline void set_CustomCheckX_24(int32_t value)
	{
		___CustomCheckX_24 = value;
	}

	inline static int32_t get_offset_of_CustomCheckY_25() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___CustomCheckY_25)); }
	inline int32_t get_CustomCheckY_25() const { return ___CustomCheckY_25; }
	inline int32_t* get_address_of_CustomCheckY_25() { return &___CustomCheckY_25; }
	inline void set_CustomCheckY_25(int32_t value)
	{
		___CustomCheckY_25 = value;
	}

	inline static int32_t get_offset_of_mainCamera_26() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___mainCamera_26)); }
	inline Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * get_mainCamera_26() const { return ___mainCamera_26; }
	inline Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 ** get_address_of_mainCamera_26() { return &___mainCamera_26; }
	inline void set_mainCamera_26(Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * value)
	{
		___mainCamera_26 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___mainCamera_26), (void*)value);
	}

	inline static int32_t get_offset_of_nodes_27() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___nodes_27)); }
	inline ObjectU5BU2CU5D_tED38427AADF6DB559499D5BEAA9E7974F2005C3E* get_nodes_27() const { return ___nodes_27; }
	inline ObjectU5BU2CU5D_tED38427AADF6DB559499D5BEAA9E7974F2005C3E** get_address_of_nodes_27() { return &___nodes_27; }
	inline void set_nodes_27(ObjectU5BU2CU5D_tED38427AADF6DB559499D5BEAA9E7974F2005C3E* value)
	{
		___nodes_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nodes_27), (void*)value);
	}

	inline static int32_t get_offset_of_startPosView_28() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___startPosView_28)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_startPosView_28() const { return ___startPosView_28; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_startPosView_28() { return &___startPosView_28; }
	inline void set_startPosView_28(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___startPosView_28 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___startPosView_28), (void*)value);
	}

	inline static int32_t get_offset_of_customCheck_29() { return static_cast<int32_t>(offsetof(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD, ___customCheck_29)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_customCheck_29() const { return ___customCheck_29; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_customCheck_29() { return &___customCheck_29; }
	inline void set_customCheck_29(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___customCheck_29 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___customCheck_29), (void*)value);
	}
};


// FilterManager
struct FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// ScreenMaterial[] FilterManager::screenMaterial
	ScreenMaterialU5BU5D_t43B1381F000A46819D61A0A7CBF6C92FAF769AC9* ___screenMaterial_5;
	// UnityEngine.Transform FilterManager::ballTransform
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___ballTransform_6;
	// System.Globalization.CultureInfo FilterManager::ci
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * ___ci_7;
	// UnityEngine.Coroutine FilterManager::Chromatic
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Chromatic_8;
	// UnityEngine.Coroutine FilterManager::Gray
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Gray_9;
	// UnityEngine.Coroutine FilterManager::Negative
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Negative_10;
	// UnityEngine.Coroutine FilterManager::Glitch
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Glitch_11;
	// UnityEngine.Coroutine FilterManager::Scan
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Scan_12;
	// UnityEngine.Coroutine FilterManager::Hue
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___Hue_13;

public:
	inline static int32_t get_offset_of_screenMaterial_5() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___screenMaterial_5)); }
	inline ScreenMaterialU5BU5D_t43B1381F000A46819D61A0A7CBF6C92FAF769AC9* get_screenMaterial_5() const { return ___screenMaterial_5; }
	inline ScreenMaterialU5BU5D_t43B1381F000A46819D61A0A7CBF6C92FAF769AC9** get_address_of_screenMaterial_5() { return &___screenMaterial_5; }
	inline void set_screenMaterial_5(ScreenMaterialU5BU5D_t43B1381F000A46819D61A0A7CBF6C92FAF769AC9* value)
	{
		___screenMaterial_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___screenMaterial_5), (void*)value);
	}

	inline static int32_t get_offset_of_ballTransform_6() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___ballTransform_6)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_ballTransform_6() const { return ___ballTransform_6; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_ballTransform_6() { return &___ballTransform_6; }
	inline void set_ballTransform_6(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___ballTransform_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ballTransform_6), (void*)value);
	}

	inline static int32_t get_offset_of_ci_7() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___ci_7)); }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * get_ci_7() const { return ___ci_7; }
	inline CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F ** get_address_of_ci_7() { return &___ci_7; }
	inline void set_ci_7(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * value)
	{
		___ci_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ci_7), (void*)value);
	}

	inline static int32_t get_offset_of_Chromatic_8() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Chromatic_8)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Chromatic_8() const { return ___Chromatic_8; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Chromatic_8() { return &___Chromatic_8; }
	inline void set_Chromatic_8(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Chromatic_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Chromatic_8), (void*)value);
	}

	inline static int32_t get_offset_of_Gray_9() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Gray_9)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Gray_9() const { return ___Gray_9; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Gray_9() { return &___Gray_9; }
	inline void set_Gray_9(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Gray_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Gray_9), (void*)value);
	}

	inline static int32_t get_offset_of_Negative_10() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Negative_10)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Negative_10() const { return ___Negative_10; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Negative_10() { return &___Negative_10; }
	inline void set_Negative_10(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Negative_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Negative_10), (void*)value);
	}

	inline static int32_t get_offset_of_Glitch_11() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Glitch_11)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Glitch_11() const { return ___Glitch_11; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Glitch_11() { return &___Glitch_11; }
	inline void set_Glitch_11(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Glitch_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Glitch_11), (void*)value);
	}

	inline static int32_t get_offset_of_Scan_12() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Scan_12)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Scan_12() const { return ___Scan_12; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Scan_12() { return &___Scan_12; }
	inline void set_Scan_12(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Scan_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Scan_12), (void*)value);
	}

	inline static int32_t get_offset_of_Hue_13() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176, ___Hue_13)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_Hue_13() const { return ___Hue_13; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_Hue_13() { return &___Hue_13; }
	inline void set_Hue_13(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___Hue_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Hue_13), (void*)value);
	}
};

struct FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_StaticFields
{
public:
	// FilterManager FilterManager::filterManager
	FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * ___filterManager_4;

public:
	inline static int32_t get_offset_of_filterManager_4() { return static_cast<int32_t>(offsetof(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_StaticFields, ___filterManager_4)); }
	inline FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * get_filterManager_4() const { return ___filterManager_4; }
	inline FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 ** get_address_of_filterManager_4() { return &___filterManager_4; }
	inline void set_filterManager_4(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * value)
	{
		___filterManager_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___filterManager_4), (void*)value);
	}
};


// GameEvents
struct GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// GameEvents/GroundFunctionSettings GameEvents::ground
	GroundFunctionSettings_t8DCE2682C8A15499E11BFB12A4A2F3C2AEEDB85F * ___ground_4;
	// GameEvents/BallSettings GameEvents::ball
	BallSettings_tC8ED62259D1D480648E6BE0F6A98483B86C85B5A * ___ball_5;
	// GameStats GameEvents::gameManager
	GameStats_t2F803482BE7148D5E7B37C7120759757A2D4F282 * ___gameManager_6;
	// UnityEngine.AudioSource[] GameEvents::sounds
	AudioSourceU5BU5D_t82A9EDBE30FC15D21E12BC1B17BFCEEA6A23ABBF* ___sounds_7;
	// UnityEngine.GameObject GameEvents::flyEffect
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___flyEffect_8;
	// ThemeManager GameEvents::themeManager
	ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * ___themeManager_9;
	// TileGenerator GameEvents::tg
	TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * ___tg_10;
	// UIController GameEvents::ct
	UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * ___ct_11;
	// ProgressTracking GameEvents::pt
	ProgressTracking_t8A762C9C3DC5052CE3C53CE8EA4E28F105427C77 * ___pt_12;
	// UnityEngine.UI.Text GameEvents::percent
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___percent_13;
	// UnityEngine.Transform GameEvents::mainCamera
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___mainCamera_14;
	// UnityEngine.GameObject GameEvents::pop
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___pop_15;
	// UnityEngine.MeshRenderer GameEvents::rend
	MeshRenderer_t9D67CA54E83315F743623BDE8EADCD5074659EED * ___rend_16;
	// System.Byte[0...,0...] GameEvents::i
	ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* ___i_17;
	// System.Byte[0...,0...] GameEvents::iBackup
	ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* ___iBackup_18;
	// System.Byte[0...,0...,0...] GameEvents::j
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* ___j_19;
	// System.Byte[0...,0...,0...] GameEvents::jBackup
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* ___jBackup_20;
	// System.Boolean GameEvents::Safe
	bool ___Safe_21;
	// System.Boolean GameEvents::Invencible
	bool ___Invencible_22;
	// System.Single GameEvents::jumpStart
	float ___jumpStart_23;
	// System.Single GameEvents::lastBallPos
	float ___lastBallPos_24;
	// System.Single GameEvents::CurrentBallPoss
	float ___CurrentBallPoss_25;
	// System.Single GameEvents::lastpercentage
	float ___lastpercentage_26;
	// System.Boolean GameEvents::win
	bool ___win_27;
	// System.Byte GameEvents::isJumping
	uint8_t ___isJumping_28;
	// System.Byte GameEvents::jumpingHeight
	uint8_t ___jumpingHeight_29;
	// System.Byte GameEvents::crowns
	uint8_t ___crowns_30;
	// System.Byte GameEvents::gems
	uint8_t ___gems_31;
	// System.Int32 GameEvents::lastCheckedX
	int32_t ___lastCheckedX_32;
	// System.Int32 GameEvents::lastCheckedY
	int32_t ___lastCheckedY_33;
	// System.Int32[] GameEvents::safes
	Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* ___safes_34;
	// UnityEngine.Vector3 GameEvents::StartPos
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___StartPos_35;
	// UnityEngine.Vector3[] GameEvents::endPoses
	Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* ___endPoses_36;
	// ThemeCapsule[] GameEvents::themes
	ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* ___themes_37;

public:
	inline static int32_t get_offset_of_ground_4() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___ground_4)); }
	inline GroundFunctionSettings_t8DCE2682C8A15499E11BFB12A4A2F3C2AEEDB85F * get_ground_4() const { return ___ground_4; }
	inline GroundFunctionSettings_t8DCE2682C8A15499E11BFB12A4A2F3C2AEEDB85F ** get_address_of_ground_4() { return &___ground_4; }
	inline void set_ground_4(GroundFunctionSettings_t8DCE2682C8A15499E11BFB12A4A2F3C2AEEDB85F * value)
	{
		___ground_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ground_4), (void*)value);
	}

	inline static int32_t get_offset_of_ball_5() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___ball_5)); }
	inline BallSettings_tC8ED62259D1D480648E6BE0F6A98483B86C85B5A * get_ball_5() const { return ___ball_5; }
	inline BallSettings_tC8ED62259D1D480648E6BE0F6A98483B86C85B5A ** get_address_of_ball_5() { return &___ball_5; }
	inline void set_ball_5(BallSettings_tC8ED62259D1D480648E6BE0F6A98483B86C85B5A * value)
	{
		___ball_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ball_5), (void*)value);
	}

	inline static int32_t get_offset_of_gameManager_6() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___gameManager_6)); }
	inline GameStats_t2F803482BE7148D5E7B37C7120759757A2D4F282 * get_gameManager_6() const { return ___gameManager_6; }
	inline GameStats_t2F803482BE7148D5E7B37C7120759757A2D4F282 ** get_address_of_gameManager_6() { return &___gameManager_6; }
	inline void set_gameManager_6(GameStats_t2F803482BE7148D5E7B37C7120759757A2D4F282 * value)
	{
		___gameManager_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gameManager_6), (void*)value);
	}

	inline static int32_t get_offset_of_sounds_7() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___sounds_7)); }
	inline AudioSourceU5BU5D_t82A9EDBE30FC15D21E12BC1B17BFCEEA6A23ABBF* get_sounds_7() const { return ___sounds_7; }
	inline AudioSourceU5BU5D_t82A9EDBE30FC15D21E12BC1B17BFCEEA6A23ABBF** get_address_of_sounds_7() { return &___sounds_7; }
	inline void set_sounds_7(AudioSourceU5BU5D_t82A9EDBE30FC15D21E12BC1B17BFCEEA6A23ABBF* value)
	{
		___sounds_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___sounds_7), (void*)value);
	}

	inline static int32_t get_offset_of_flyEffect_8() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___flyEffect_8)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_flyEffect_8() const { return ___flyEffect_8; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_flyEffect_8() { return &___flyEffect_8; }
	inline void set_flyEffect_8(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___flyEffect_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___flyEffect_8), (void*)value);
	}

	inline static int32_t get_offset_of_themeManager_9() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___themeManager_9)); }
	inline ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * get_themeManager_9() const { return ___themeManager_9; }
	inline ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D ** get_address_of_themeManager_9() { return &___themeManager_9; }
	inline void set_themeManager_9(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * value)
	{
		___themeManager_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themeManager_9), (void*)value);
	}

	inline static int32_t get_offset_of_tg_10() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___tg_10)); }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * get_tg_10() const { return ___tg_10; }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 ** get_address_of_tg_10() { return &___tg_10; }
	inline void set_tg_10(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * value)
	{
		___tg_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___tg_10), (void*)value);
	}

	inline static int32_t get_offset_of_ct_11() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___ct_11)); }
	inline UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * get_ct_11() const { return ___ct_11; }
	inline UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE ** get_address_of_ct_11() { return &___ct_11; }
	inline void set_ct_11(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * value)
	{
		___ct_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ct_11), (void*)value);
	}

	inline static int32_t get_offset_of_pt_12() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___pt_12)); }
	inline ProgressTracking_t8A762C9C3DC5052CE3C53CE8EA4E28F105427C77 * get_pt_12() const { return ___pt_12; }
	inline ProgressTracking_t8A762C9C3DC5052CE3C53CE8EA4E28F105427C77 ** get_address_of_pt_12() { return &___pt_12; }
	inline void set_pt_12(ProgressTracking_t8A762C9C3DC5052CE3C53CE8EA4E28F105427C77 * value)
	{
		___pt_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___pt_12), (void*)value);
	}

	inline static int32_t get_offset_of_percent_13() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___percent_13)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_percent_13() const { return ___percent_13; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_percent_13() { return &___percent_13; }
	inline void set_percent_13(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___percent_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percent_13), (void*)value);
	}

	inline static int32_t get_offset_of_mainCamera_14() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___mainCamera_14)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_mainCamera_14() const { return ___mainCamera_14; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_mainCamera_14() { return &___mainCamera_14; }
	inline void set_mainCamera_14(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___mainCamera_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___mainCamera_14), (void*)value);
	}

	inline static int32_t get_offset_of_pop_15() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___pop_15)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_pop_15() const { return ___pop_15; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_pop_15() { return &___pop_15; }
	inline void set_pop_15(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___pop_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___pop_15), (void*)value);
	}

	inline static int32_t get_offset_of_rend_16() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___rend_16)); }
	inline MeshRenderer_t9D67CA54E83315F743623BDE8EADCD5074659EED * get_rend_16() const { return ___rend_16; }
	inline MeshRenderer_t9D67CA54E83315F743623BDE8EADCD5074659EED ** get_address_of_rend_16() { return &___rend_16; }
	inline void set_rend_16(MeshRenderer_t9D67CA54E83315F743623BDE8EADCD5074659EED * value)
	{
		___rend_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___rend_16), (void*)value);
	}

	inline static int32_t get_offset_of_i_17() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___i_17)); }
	inline ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* get_i_17() const { return ___i_17; }
	inline ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6** get_address_of_i_17() { return &___i_17; }
	inline void set_i_17(ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* value)
	{
		___i_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___i_17), (void*)value);
	}

	inline static int32_t get_offset_of_iBackup_18() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___iBackup_18)); }
	inline ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* get_iBackup_18() const { return ___iBackup_18; }
	inline ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6** get_address_of_iBackup_18() { return &___iBackup_18; }
	inline void set_iBackup_18(ByteU5BU2CU5D_t7D63842488B74E454BF7005151662BB25751D3A6* value)
	{
		___iBackup_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___iBackup_18), (void*)value);
	}

	inline static int32_t get_offset_of_j_19() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___j_19)); }
	inline ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* get_j_19() const { return ___j_19; }
	inline ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB** get_address_of_j_19() { return &___j_19; }
	inline void set_j_19(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* value)
	{
		___j_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___j_19), (void*)value);
	}

	inline static int32_t get_offset_of_jBackup_20() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___jBackup_20)); }
	inline ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* get_jBackup_20() const { return ___jBackup_20; }
	inline ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB** get_address_of_jBackup_20() { return &___jBackup_20; }
	inline void set_jBackup_20(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* value)
	{
		___jBackup_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___jBackup_20), (void*)value);
	}

	inline static int32_t get_offset_of_Safe_21() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___Safe_21)); }
	inline bool get_Safe_21() const { return ___Safe_21; }
	inline bool* get_address_of_Safe_21() { return &___Safe_21; }
	inline void set_Safe_21(bool value)
	{
		___Safe_21 = value;
	}

	inline static int32_t get_offset_of_Invencible_22() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___Invencible_22)); }
	inline bool get_Invencible_22() const { return ___Invencible_22; }
	inline bool* get_address_of_Invencible_22() { return &___Invencible_22; }
	inline void set_Invencible_22(bool value)
	{
		___Invencible_22 = value;
	}

	inline static int32_t get_offset_of_jumpStart_23() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___jumpStart_23)); }
	inline float get_jumpStart_23() const { return ___jumpStart_23; }
	inline float* get_address_of_jumpStart_23() { return &___jumpStart_23; }
	inline void set_jumpStart_23(float value)
	{
		___jumpStart_23 = value;
	}

	inline static int32_t get_offset_of_lastBallPos_24() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___lastBallPos_24)); }
	inline float get_lastBallPos_24() const { return ___lastBallPos_24; }
	inline float* get_address_of_lastBallPos_24() { return &___lastBallPos_24; }
	inline void set_lastBallPos_24(float value)
	{
		___lastBallPos_24 = value;
	}

	inline static int32_t get_offset_of_CurrentBallPoss_25() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___CurrentBallPoss_25)); }
	inline float get_CurrentBallPoss_25() const { return ___CurrentBallPoss_25; }
	inline float* get_address_of_CurrentBallPoss_25() { return &___CurrentBallPoss_25; }
	inline void set_CurrentBallPoss_25(float value)
	{
		___CurrentBallPoss_25 = value;
	}

	inline static int32_t get_offset_of_lastpercentage_26() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___lastpercentage_26)); }
	inline float get_lastpercentage_26() const { return ___lastpercentage_26; }
	inline float* get_address_of_lastpercentage_26() { return &___lastpercentage_26; }
	inline void set_lastpercentage_26(float value)
	{
		___lastpercentage_26 = value;
	}

	inline static int32_t get_offset_of_win_27() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___win_27)); }
	inline bool get_win_27() const { return ___win_27; }
	inline bool* get_address_of_win_27() { return &___win_27; }
	inline void set_win_27(bool value)
	{
		___win_27 = value;
	}

	inline static int32_t get_offset_of_isJumping_28() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___isJumping_28)); }
	inline uint8_t get_isJumping_28() const { return ___isJumping_28; }
	inline uint8_t* get_address_of_isJumping_28() { return &___isJumping_28; }
	inline void set_isJumping_28(uint8_t value)
	{
		___isJumping_28 = value;
	}

	inline static int32_t get_offset_of_jumpingHeight_29() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___jumpingHeight_29)); }
	inline uint8_t get_jumpingHeight_29() const { return ___jumpingHeight_29; }
	inline uint8_t* get_address_of_jumpingHeight_29() { return &___jumpingHeight_29; }
	inline void set_jumpingHeight_29(uint8_t value)
	{
		___jumpingHeight_29 = value;
	}

	inline static int32_t get_offset_of_crowns_30() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___crowns_30)); }
	inline uint8_t get_crowns_30() const { return ___crowns_30; }
	inline uint8_t* get_address_of_crowns_30() { return &___crowns_30; }
	inline void set_crowns_30(uint8_t value)
	{
		___crowns_30 = value;
	}

	inline static int32_t get_offset_of_gems_31() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___gems_31)); }
	inline uint8_t get_gems_31() const { return ___gems_31; }
	inline uint8_t* get_address_of_gems_31() { return &___gems_31; }
	inline void set_gems_31(uint8_t value)
	{
		___gems_31 = value;
	}

	inline static int32_t get_offset_of_lastCheckedX_32() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___lastCheckedX_32)); }
	inline int32_t get_lastCheckedX_32() const { return ___lastCheckedX_32; }
	inline int32_t* get_address_of_lastCheckedX_32() { return &___lastCheckedX_32; }
	inline void set_lastCheckedX_32(int32_t value)
	{
		___lastCheckedX_32 = value;
	}

	inline static int32_t get_offset_of_lastCheckedY_33() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___lastCheckedY_33)); }
	inline int32_t get_lastCheckedY_33() const { return ___lastCheckedY_33; }
	inline int32_t* get_address_of_lastCheckedY_33() { return &___lastCheckedY_33; }
	inline void set_lastCheckedY_33(int32_t value)
	{
		___lastCheckedY_33 = value;
	}

	inline static int32_t get_offset_of_safes_34() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___safes_34)); }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* get_safes_34() const { return ___safes_34; }
	inline Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83** get_address_of_safes_34() { return &___safes_34; }
	inline void set_safes_34(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* value)
	{
		___safes_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___safes_34), (void*)value);
	}

	inline static int32_t get_offset_of_StartPos_35() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___StartPos_35)); }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  get_StartPos_35() const { return ___StartPos_35; }
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * get_address_of_StartPos_35() { return &___StartPos_35; }
	inline void set_StartPos_35(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		___StartPos_35 = value;
	}

	inline static int32_t get_offset_of_endPoses_36() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___endPoses_36)); }
	inline Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* get_endPoses_36() const { return ___endPoses_36; }
	inline Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28** get_address_of_endPoses_36() { return &___endPoses_36; }
	inline void set_endPoses_36(Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* value)
	{
		___endPoses_36 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___endPoses_36), (void*)value);
	}

	inline static int32_t get_offset_of_themes_37() { return static_cast<int32_t>(offsetof(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446, ___themes_37)); }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* get_themes_37() const { return ___themes_37; }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484** get_address_of_themes_37() { return &___themes_37; }
	inline void set_themes_37(ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* value)
	{
		___themes_37 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themes_37), (void*)value);
	}
};


// ManagerDynamicGroups
struct ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// ManagerDynamicGroups/GroupType ManagerDynamicGroups::groupType
	int32_t ___groupType_4;
	// TileGenerator ManagerDynamicGroups::tileGenerator
	TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * ___tileGenerator_5;
	// GameEvents ManagerDynamicGroups::gameEvents
	GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * ___gameEvents_6;
	// LevelDecompiler ManagerDynamicGroups::levelDecompiler
	LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * ___levelDecompiler_7;
	// System.Int32 ManagerDynamicGroups::autoX
	int32_t ___autoX_8;
	// System.Int32 ManagerDynamicGroups::autoY
	int32_t ___autoY_9;
	// MoverVisual ManagerDynamicGroups::moverActivator
	MoverVisual_t546A68732E202E1955A101D233A040A3B7972893 * ___moverActivator_10;
	// UnityEngine.Material ManagerDynamicGroups::activeMaterial
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___activeMaterial_11;
	// UnityEngine.Vector2Int[] ManagerDynamicGroups::poses
	Vector2IntU5BU5D_t97FA8BC32FE7D9E76BE5047CBC4F03161D3B42E8* ___poses_12;
	// UnityEngine.Transform[] ManagerDynamicGroups::childs
	TransformU5BU5D_t4F5A1132877D8BA66ABC0A9A7FADA4E0237A7804* ___childs_13;
	// UnityEngine.Coroutine ManagerDynamicGroups::running
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___running_14;
	// DynamicMove[] ManagerDynamicGroups::blocks
	DynamicMoveU5BU5D_t6546A5FABAFBD1AF986BA6056FC742EF32531627* ___blocks_15;
	// System.Int32 ManagerDynamicGroups::pivot
	int32_t ___pivot_16;
	// System.Int32 ManagerDynamicGroups::point
	int32_t ___point_17;

public:
	inline static int32_t get_offset_of_groupType_4() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___groupType_4)); }
	inline int32_t get_groupType_4() const { return ___groupType_4; }
	inline int32_t* get_address_of_groupType_4() { return &___groupType_4; }
	inline void set_groupType_4(int32_t value)
	{
		___groupType_4 = value;
	}

	inline static int32_t get_offset_of_tileGenerator_5() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___tileGenerator_5)); }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * get_tileGenerator_5() const { return ___tileGenerator_5; }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 ** get_address_of_tileGenerator_5() { return &___tileGenerator_5; }
	inline void set_tileGenerator_5(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * value)
	{
		___tileGenerator_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___tileGenerator_5), (void*)value);
	}

	inline static int32_t get_offset_of_gameEvents_6() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___gameEvents_6)); }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * get_gameEvents_6() const { return ___gameEvents_6; }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 ** get_address_of_gameEvents_6() { return &___gameEvents_6; }
	inline void set_gameEvents_6(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * value)
	{
		___gameEvents_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gameEvents_6), (void*)value);
	}

	inline static int32_t get_offset_of_levelDecompiler_7() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___levelDecompiler_7)); }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * get_levelDecompiler_7() const { return ___levelDecompiler_7; }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 ** get_address_of_levelDecompiler_7() { return &___levelDecompiler_7; }
	inline void set_levelDecompiler_7(LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * value)
	{
		___levelDecompiler_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelDecompiler_7), (void*)value);
	}

	inline static int32_t get_offset_of_autoX_8() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___autoX_8)); }
	inline int32_t get_autoX_8() const { return ___autoX_8; }
	inline int32_t* get_address_of_autoX_8() { return &___autoX_8; }
	inline void set_autoX_8(int32_t value)
	{
		___autoX_8 = value;
	}

	inline static int32_t get_offset_of_autoY_9() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___autoY_9)); }
	inline int32_t get_autoY_9() const { return ___autoY_9; }
	inline int32_t* get_address_of_autoY_9() { return &___autoY_9; }
	inline void set_autoY_9(int32_t value)
	{
		___autoY_9 = value;
	}

	inline static int32_t get_offset_of_moverActivator_10() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___moverActivator_10)); }
	inline MoverVisual_t546A68732E202E1955A101D233A040A3B7972893 * get_moverActivator_10() const { return ___moverActivator_10; }
	inline MoverVisual_t546A68732E202E1955A101D233A040A3B7972893 ** get_address_of_moverActivator_10() { return &___moverActivator_10; }
	inline void set_moverActivator_10(MoverVisual_t546A68732E202E1955A101D233A040A3B7972893 * value)
	{
		___moverActivator_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___moverActivator_10), (void*)value);
	}

	inline static int32_t get_offset_of_activeMaterial_11() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___activeMaterial_11)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_activeMaterial_11() const { return ___activeMaterial_11; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_activeMaterial_11() { return &___activeMaterial_11; }
	inline void set_activeMaterial_11(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___activeMaterial_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___activeMaterial_11), (void*)value);
	}

	inline static int32_t get_offset_of_poses_12() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___poses_12)); }
	inline Vector2IntU5BU5D_t97FA8BC32FE7D9E76BE5047CBC4F03161D3B42E8* get_poses_12() const { return ___poses_12; }
	inline Vector2IntU5BU5D_t97FA8BC32FE7D9E76BE5047CBC4F03161D3B42E8** get_address_of_poses_12() { return &___poses_12; }
	inline void set_poses_12(Vector2IntU5BU5D_t97FA8BC32FE7D9E76BE5047CBC4F03161D3B42E8* value)
	{
		___poses_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___poses_12), (void*)value);
	}

	inline static int32_t get_offset_of_childs_13() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___childs_13)); }
	inline TransformU5BU5D_t4F5A1132877D8BA66ABC0A9A7FADA4E0237A7804* get_childs_13() const { return ___childs_13; }
	inline TransformU5BU5D_t4F5A1132877D8BA66ABC0A9A7FADA4E0237A7804** get_address_of_childs_13() { return &___childs_13; }
	inline void set_childs_13(TransformU5BU5D_t4F5A1132877D8BA66ABC0A9A7FADA4E0237A7804* value)
	{
		___childs_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___childs_13), (void*)value);
	}

	inline static int32_t get_offset_of_running_14() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___running_14)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_running_14() const { return ___running_14; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_running_14() { return &___running_14; }
	inline void set_running_14(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___running_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___running_14), (void*)value);
	}

	inline static int32_t get_offset_of_blocks_15() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___blocks_15)); }
	inline DynamicMoveU5BU5D_t6546A5FABAFBD1AF986BA6056FC742EF32531627* get_blocks_15() const { return ___blocks_15; }
	inline DynamicMoveU5BU5D_t6546A5FABAFBD1AF986BA6056FC742EF32531627** get_address_of_blocks_15() { return &___blocks_15; }
	inline void set_blocks_15(DynamicMoveU5BU5D_t6546A5FABAFBD1AF986BA6056FC742EF32531627* value)
	{
		___blocks_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___blocks_15), (void*)value);
	}

	inline static int32_t get_offset_of_pivot_16() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___pivot_16)); }
	inline int32_t get_pivot_16() const { return ___pivot_16; }
	inline int32_t* get_address_of_pivot_16() { return &___pivot_16; }
	inline void set_pivot_16(int32_t value)
	{
		___pivot_16 = value;
	}

	inline static int32_t get_offset_of_point_17() { return static_cast<int32_t>(offsetof(ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16, ___point_17)); }
	inline int32_t get_point_17() const { return ___point_17; }
	inline int32_t* get_address_of_point_17() { return &___point_17; }
	inline void set_point_17(int32_t value)
	{
		___point_17 = value;
	}
};


// ThemeManager
struct ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Int32 ThemeManager::Theme
	int32_t ___Theme_4;
	// System.Boolean ThemeManager::change
	bool ___change_5;
	// ScreenMaterial ThemeManager::grayScaleScript
	ScreenMaterial_tAF3A1CA590AFBF39131E4371EADFEB6988F2555D * ___grayScaleScript_6;
	// ThemeManager/ThemeSettings[] ThemeManager::ThemesSettings
	ThemeSettingsU5BU5D_t5E15DFDA3698515F70F4AA9D3102D1B0B5546609* ___ThemesSettings_7;
	// UnityEngine.Material ThemeManager::Ball
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___Ball_8;
	// UnityEngine.Material ThemeManager::General
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___General_9;
	// UnityEngine.Material ThemeManager::FragileA
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___FragileA_10;
	// UnityEngine.Material ThemeManager::FragileB
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___FragileB_11;
	// UnityEngine.Material ThemeManager::MoverA
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___MoverA_12;
	// UnityEngine.Material ThemeManager::MoverB
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___MoverB_13;
	// UnityEngine.Material ThemeManager::Pickup
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___Pickup_14;
	// UnityEngine.Material ThemeManager::EnemyA
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___EnemyA_15;
	// UnityEngine.Material ThemeManager::EnemyB
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___EnemyB_16;
	// UnityEngine.Material ThemeManager::EnemyT
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___EnemyT_17;
	// UnityEngine.Material ThemeManager::MidGround
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___MidGround_18;
	// UnityEngine.Material ThemeManager::BackGround
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___BackGround_19;
	// UnityEngine.Material ThemeManager::EditorIcon
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___EditorIcon_20;

public:
	inline static int32_t get_offset_of_Theme_4() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___Theme_4)); }
	inline int32_t get_Theme_4() const { return ___Theme_4; }
	inline int32_t* get_address_of_Theme_4() { return &___Theme_4; }
	inline void set_Theme_4(int32_t value)
	{
		___Theme_4 = value;
	}

	inline static int32_t get_offset_of_change_5() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___change_5)); }
	inline bool get_change_5() const { return ___change_5; }
	inline bool* get_address_of_change_5() { return &___change_5; }
	inline void set_change_5(bool value)
	{
		___change_5 = value;
	}

	inline static int32_t get_offset_of_grayScaleScript_6() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___grayScaleScript_6)); }
	inline ScreenMaterial_tAF3A1CA590AFBF39131E4371EADFEB6988F2555D * get_grayScaleScript_6() const { return ___grayScaleScript_6; }
	inline ScreenMaterial_tAF3A1CA590AFBF39131E4371EADFEB6988F2555D ** get_address_of_grayScaleScript_6() { return &___grayScaleScript_6; }
	inline void set_grayScaleScript_6(ScreenMaterial_tAF3A1CA590AFBF39131E4371EADFEB6988F2555D * value)
	{
		___grayScaleScript_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___grayScaleScript_6), (void*)value);
	}

	inline static int32_t get_offset_of_ThemesSettings_7() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___ThemesSettings_7)); }
	inline ThemeSettingsU5BU5D_t5E15DFDA3698515F70F4AA9D3102D1B0B5546609* get_ThemesSettings_7() const { return ___ThemesSettings_7; }
	inline ThemeSettingsU5BU5D_t5E15DFDA3698515F70F4AA9D3102D1B0B5546609** get_address_of_ThemesSettings_7() { return &___ThemesSettings_7; }
	inline void set_ThemesSettings_7(ThemeSettingsU5BU5D_t5E15DFDA3698515F70F4AA9D3102D1B0B5546609* value)
	{
		___ThemesSettings_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ThemesSettings_7), (void*)value);
	}

	inline static int32_t get_offset_of_Ball_8() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___Ball_8)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_Ball_8() const { return ___Ball_8; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_Ball_8() { return &___Ball_8; }
	inline void set_Ball_8(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___Ball_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Ball_8), (void*)value);
	}

	inline static int32_t get_offset_of_General_9() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___General_9)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_General_9() const { return ___General_9; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_General_9() { return &___General_9; }
	inline void set_General_9(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___General_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___General_9), (void*)value);
	}

	inline static int32_t get_offset_of_FragileA_10() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___FragileA_10)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_FragileA_10() const { return ___FragileA_10; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_FragileA_10() { return &___FragileA_10; }
	inline void set_FragileA_10(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___FragileA_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FragileA_10), (void*)value);
	}

	inline static int32_t get_offset_of_FragileB_11() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___FragileB_11)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_FragileB_11() const { return ___FragileB_11; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_FragileB_11() { return &___FragileB_11; }
	inline void set_FragileB_11(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___FragileB_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FragileB_11), (void*)value);
	}

	inline static int32_t get_offset_of_MoverA_12() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___MoverA_12)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_MoverA_12() const { return ___MoverA_12; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_MoverA_12() { return &___MoverA_12; }
	inline void set_MoverA_12(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___MoverA_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___MoverA_12), (void*)value);
	}

	inline static int32_t get_offset_of_MoverB_13() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___MoverB_13)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_MoverB_13() const { return ___MoverB_13; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_MoverB_13() { return &___MoverB_13; }
	inline void set_MoverB_13(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___MoverB_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___MoverB_13), (void*)value);
	}

	inline static int32_t get_offset_of_Pickup_14() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___Pickup_14)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_Pickup_14() const { return ___Pickup_14; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_Pickup_14() { return &___Pickup_14; }
	inline void set_Pickup_14(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___Pickup_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Pickup_14), (void*)value);
	}

	inline static int32_t get_offset_of_EnemyA_15() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___EnemyA_15)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_EnemyA_15() const { return ___EnemyA_15; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_EnemyA_15() { return &___EnemyA_15; }
	inline void set_EnemyA_15(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___EnemyA_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___EnemyA_15), (void*)value);
	}

	inline static int32_t get_offset_of_EnemyB_16() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___EnemyB_16)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_EnemyB_16() const { return ___EnemyB_16; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_EnemyB_16() { return &___EnemyB_16; }
	inline void set_EnemyB_16(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___EnemyB_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___EnemyB_16), (void*)value);
	}

	inline static int32_t get_offset_of_EnemyT_17() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___EnemyT_17)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_EnemyT_17() const { return ___EnemyT_17; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_EnemyT_17() { return &___EnemyT_17; }
	inline void set_EnemyT_17(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___EnemyT_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___EnemyT_17), (void*)value);
	}

	inline static int32_t get_offset_of_MidGround_18() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___MidGround_18)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_MidGround_18() const { return ___MidGround_18; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_MidGround_18() { return &___MidGround_18; }
	inline void set_MidGround_18(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___MidGround_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___MidGround_18), (void*)value);
	}

	inline static int32_t get_offset_of_BackGround_19() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___BackGround_19)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_BackGround_19() const { return ___BackGround_19; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_BackGround_19() { return &___BackGround_19; }
	inline void set_BackGround_19(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___BackGround_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___BackGround_19), (void*)value);
	}

	inline static int32_t get_offset_of_EditorIcon_20() { return static_cast<int32_t>(offsetof(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D, ___EditorIcon_20)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_EditorIcon_20() const { return ___EditorIcon_20; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_EditorIcon_20() { return &___EditorIcon_20; }
	inline void set_EditorIcon_20(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___EditorIcon_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___EditorIcon_20), (void*)value);
	}
};


// TileGenerator
struct TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// UnityEngine.Texture2D TileGenerator::levelHolder
	Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * ___levelHolder_4;
	// UnityEngine.GameObject[] TileGenerator::ends
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___ends_5;
	// TileSet[] TileGenerator::tiles
	TileSetU5BU5D_tBE0CBBFF215F2F6878A91BC010B9B253CC873FD8* ___tiles_6;
	// EnemySet[] TileGenerator::objs
	EnemySetU5BU5D_t27A44EBFCF42D3558C1DF23AB475442FE2CC3CEC* ___objs_7;
	// ThemeCapsule TileGenerator::themes
	ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * ___themes_8;
	// UnityEngine.GameObject TileGenerator::reference
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___reference_9;
	// UnityEngine.GameObject[] TileGenerator::groundObjs
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___groundObjs_10;
	// UnityEngine.Material[] TileGenerator::materials
	MaterialU5BU5D_tD2350F98F2A1BB6C7A5FBFE1474DFC47331AB398* ___materials_11;
	// UnityEngine.GameObject[] TileGenerator::main
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___main_12;
	// LevelDecompiler TileGenerator::ld
	LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * ___ld_13;
	// UnityEngine.Material TileGenerator::activeMaterial
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___activeMaterial_14;
	// UnityEngine.Transform TileGenerator::levelProgress
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___levelProgress_15;
	// System.Single TileGenerator::spawnOffset
	float ___spawnOffset_16;
	// System.Int32 TileGenerator::creationStep
	int32_t ___creationStep_17;
	// System.Int32 TileGenerator::starterPos
	int32_t ___starterPos_18;
	// System.Boolean[0...,0...] TileGenerator::checkedTile
	BooleanU5B0___U2C0___U5D_t86000CC29FA32E9A354C6DCBFD820991173FC142* ___checkedTile_19;
	// dataCapsule[0...,0...] TileGenerator::levelMemory
	dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* ___levelMemory_20;
	// TileGenerator/Storage[0...,0...] TileGenerator::levelVisuals
	StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* ___levelVisuals_21;

public:
	inline static int32_t get_offset_of_levelHolder_4() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___levelHolder_4)); }
	inline Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * get_levelHolder_4() const { return ___levelHolder_4; }
	inline Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C ** get_address_of_levelHolder_4() { return &___levelHolder_4; }
	inline void set_levelHolder_4(Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * value)
	{
		___levelHolder_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelHolder_4), (void*)value);
	}

	inline static int32_t get_offset_of_ends_5() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___ends_5)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_ends_5() const { return ___ends_5; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_ends_5() { return &___ends_5; }
	inline void set_ends_5(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___ends_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ends_5), (void*)value);
	}

	inline static int32_t get_offset_of_tiles_6() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___tiles_6)); }
	inline TileSetU5BU5D_tBE0CBBFF215F2F6878A91BC010B9B253CC873FD8* get_tiles_6() const { return ___tiles_6; }
	inline TileSetU5BU5D_tBE0CBBFF215F2F6878A91BC010B9B253CC873FD8** get_address_of_tiles_6() { return &___tiles_6; }
	inline void set_tiles_6(TileSetU5BU5D_tBE0CBBFF215F2F6878A91BC010B9B253CC873FD8* value)
	{
		___tiles_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___tiles_6), (void*)value);
	}

	inline static int32_t get_offset_of_objs_7() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___objs_7)); }
	inline EnemySetU5BU5D_t27A44EBFCF42D3558C1DF23AB475442FE2CC3CEC* get_objs_7() const { return ___objs_7; }
	inline EnemySetU5BU5D_t27A44EBFCF42D3558C1DF23AB475442FE2CC3CEC** get_address_of_objs_7() { return &___objs_7; }
	inline void set_objs_7(EnemySetU5BU5D_t27A44EBFCF42D3558C1DF23AB475442FE2CC3CEC* value)
	{
		___objs_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___objs_7), (void*)value);
	}

	inline static int32_t get_offset_of_themes_8() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___themes_8)); }
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * get_themes_8() const { return ___themes_8; }
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 ** get_address_of_themes_8() { return &___themes_8; }
	inline void set_themes_8(ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * value)
	{
		___themes_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themes_8), (void*)value);
	}

	inline static int32_t get_offset_of_reference_9() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___reference_9)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_reference_9() const { return ___reference_9; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_reference_9() { return &___reference_9; }
	inline void set_reference_9(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___reference_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___reference_9), (void*)value);
	}

	inline static int32_t get_offset_of_groundObjs_10() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___groundObjs_10)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_groundObjs_10() const { return ___groundObjs_10; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_groundObjs_10() { return &___groundObjs_10; }
	inline void set_groundObjs_10(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___groundObjs_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___groundObjs_10), (void*)value);
	}

	inline static int32_t get_offset_of_materials_11() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___materials_11)); }
	inline MaterialU5BU5D_tD2350F98F2A1BB6C7A5FBFE1474DFC47331AB398* get_materials_11() const { return ___materials_11; }
	inline MaterialU5BU5D_tD2350F98F2A1BB6C7A5FBFE1474DFC47331AB398** get_address_of_materials_11() { return &___materials_11; }
	inline void set_materials_11(MaterialU5BU5D_tD2350F98F2A1BB6C7A5FBFE1474DFC47331AB398* value)
	{
		___materials_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___materials_11), (void*)value);
	}

	inline static int32_t get_offset_of_main_12() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___main_12)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_main_12() const { return ___main_12; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_main_12() { return &___main_12; }
	inline void set_main_12(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___main_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___main_12), (void*)value);
	}

	inline static int32_t get_offset_of_ld_13() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___ld_13)); }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * get_ld_13() const { return ___ld_13; }
	inline LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 ** get_address_of_ld_13() { return &___ld_13; }
	inline void set_ld_13(LevelDecompiler_t463A62FB59F7583E89BD407F34B7FE947234A276 * value)
	{
		___ld_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ld_13), (void*)value);
	}

	inline static int32_t get_offset_of_activeMaterial_14() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___activeMaterial_14)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_activeMaterial_14() const { return ___activeMaterial_14; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_activeMaterial_14() { return &___activeMaterial_14; }
	inline void set_activeMaterial_14(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___activeMaterial_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___activeMaterial_14), (void*)value);
	}

	inline static int32_t get_offset_of_levelProgress_15() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___levelProgress_15)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_levelProgress_15() const { return ___levelProgress_15; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_levelProgress_15() { return &___levelProgress_15; }
	inline void set_levelProgress_15(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___levelProgress_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelProgress_15), (void*)value);
	}

	inline static int32_t get_offset_of_spawnOffset_16() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___spawnOffset_16)); }
	inline float get_spawnOffset_16() const { return ___spawnOffset_16; }
	inline float* get_address_of_spawnOffset_16() { return &___spawnOffset_16; }
	inline void set_spawnOffset_16(float value)
	{
		___spawnOffset_16 = value;
	}

	inline static int32_t get_offset_of_creationStep_17() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___creationStep_17)); }
	inline int32_t get_creationStep_17() const { return ___creationStep_17; }
	inline int32_t* get_address_of_creationStep_17() { return &___creationStep_17; }
	inline void set_creationStep_17(int32_t value)
	{
		___creationStep_17 = value;
	}

	inline static int32_t get_offset_of_starterPos_18() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___starterPos_18)); }
	inline int32_t get_starterPos_18() const { return ___starterPos_18; }
	inline int32_t* get_address_of_starterPos_18() { return &___starterPos_18; }
	inline void set_starterPos_18(int32_t value)
	{
		___starterPos_18 = value;
	}

	inline static int32_t get_offset_of_checkedTile_19() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___checkedTile_19)); }
	inline BooleanU5B0___U2C0___U5D_t86000CC29FA32E9A354C6DCBFD820991173FC142* get_checkedTile_19() const { return ___checkedTile_19; }
	inline BooleanU5B0___U2C0___U5D_t86000CC29FA32E9A354C6DCBFD820991173FC142** get_address_of_checkedTile_19() { return &___checkedTile_19; }
	inline void set_checkedTile_19(BooleanU5B0___U2C0___U5D_t86000CC29FA32E9A354C6DCBFD820991173FC142* value)
	{
		___checkedTile_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___checkedTile_19), (void*)value);
	}

	inline static int32_t get_offset_of_levelMemory_20() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___levelMemory_20)); }
	inline dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* get_levelMemory_20() const { return ___levelMemory_20; }
	inline dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A** get_address_of_levelMemory_20() { return &___levelMemory_20; }
	inline void set_levelMemory_20(dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* value)
	{
		___levelMemory_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelMemory_20), (void*)value);
	}

	inline static int32_t get_offset_of_levelVisuals_21() { return static_cast<int32_t>(offsetof(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4, ___levelVisuals_21)); }
	inline StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* get_levelVisuals_21() const { return ___levelVisuals_21; }
	inline StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003** get_address_of_levelVisuals_21() { return &___levelVisuals_21; }
	inline void set_levelVisuals_21(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* value)
	{
		___levelVisuals_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelVisuals_21), (void*)value);
	}
};


// TitleManager
struct TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Single TitleManager::distanceMultiplier
	float ___distanceMultiplier_4;
	// System.Single TitleManager::strength
	float ___strength_5;
	// System.Single TitleManager::speed
	float ___speed_6;
	// UnityEngine.AnimationCurve TitleManager::fallOff
	AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * ___fallOff_7;
	// UnityEngine.Gradient TitleManager::fade
	Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * ___fade_8;
	// UnityEngine.Material TitleManager::titleMaterial
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___titleMaterial_9;
	// System.Boolean TitleManager::restart
	bool ___restart_10;
	// UnityEngine.RectTransform[] TitleManager::letter
	RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* ___letter_11;
	// UnityEngine.Vector2[] TitleManager::originalPos
	Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* ___originalPos_12;

public:
	inline static int32_t get_offset_of_distanceMultiplier_4() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___distanceMultiplier_4)); }
	inline float get_distanceMultiplier_4() const { return ___distanceMultiplier_4; }
	inline float* get_address_of_distanceMultiplier_4() { return &___distanceMultiplier_4; }
	inline void set_distanceMultiplier_4(float value)
	{
		___distanceMultiplier_4 = value;
	}

	inline static int32_t get_offset_of_strength_5() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___strength_5)); }
	inline float get_strength_5() const { return ___strength_5; }
	inline float* get_address_of_strength_5() { return &___strength_5; }
	inline void set_strength_5(float value)
	{
		___strength_5 = value;
	}

	inline static int32_t get_offset_of_speed_6() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___speed_6)); }
	inline float get_speed_6() const { return ___speed_6; }
	inline float* get_address_of_speed_6() { return &___speed_6; }
	inline void set_speed_6(float value)
	{
		___speed_6 = value;
	}

	inline static int32_t get_offset_of_fallOff_7() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___fallOff_7)); }
	inline AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * get_fallOff_7() const { return ___fallOff_7; }
	inline AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C ** get_address_of_fallOff_7() { return &___fallOff_7; }
	inline void set_fallOff_7(AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * value)
	{
		___fallOff_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fallOff_7), (void*)value);
	}

	inline static int32_t get_offset_of_fade_8() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___fade_8)); }
	inline Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * get_fade_8() const { return ___fade_8; }
	inline Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A ** get_address_of_fade_8() { return &___fade_8; }
	inline void set_fade_8(Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * value)
	{
		___fade_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fade_8), (void*)value);
	}

	inline static int32_t get_offset_of_titleMaterial_9() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___titleMaterial_9)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_titleMaterial_9() const { return ___titleMaterial_9; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_titleMaterial_9() { return &___titleMaterial_9; }
	inline void set_titleMaterial_9(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___titleMaterial_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___titleMaterial_9), (void*)value);
	}

	inline static int32_t get_offset_of_restart_10() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___restart_10)); }
	inline bool get_restart_10() const { return ___restart_10; }
	inline bool* get_address_of_restart_10() { return &___restart_10; }
	inline void set_restart_10(bool value)
	{
		___restart_10 = value;
	}

	inline static int32_t get_offset_of_letter_11() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___letter_11)); }
	inline RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* get_letter_11() const { return ___letter_11; }
	inline RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41** get_address_of_letter_11() { return &___letter_11; }
	inline void set_letter_11(RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* value)
	{
		___letter_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___letter_11), (void*)value);
	}

	inline static int32_t get_offset_of_originalPos_12() { return static_cast<int32_t>(offsetof(TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C, ___originalPos_12)); }
	inline Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* get_originalPos_12() const { return ___originalPos_12; }
	inline Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6** get_address_of_originalPos_12() { return &___originalPos_12; }
	inline void set_originalPos_12(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* value)
	{
		___originalPos_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___originalPos_12), (void*)value);
	}
};


// ToCurve
struct ToCurve_tAB4A5F3DEC05BF77F8BB3D954E7AA27A07E3057C  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:

public:
};


// TriggerEvents
struct TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// ThemeManager TriggerEvents::themeManager
	ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * ___themeManager_4;
	// FilterInfo[] TriggerEvents::filters
	FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* ___filters_5;
	// ThemeCapsule[] TriggerEvents::themes
	ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* ___themes_6;
	// UnityEngine.Transform TriggerEvents::ballPos
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___ballPos_7;
	// System.Int32 TriggerEvents::nextFilterPos
	int32_t ___nextFilterPos_8;
	// System.Int32 TriggerEvents::nextThemePos
	int32_t ___nextThemePos_9;
	// System.Int32 TriggerEvents::endFilterPos
	int32_t ___endFilterPos_10;
	// System.Int32 TriggerEvents::endThemePos
	int32_t ___endThemePos_11;
	// System.Boolean TriggerEvents::noThemes
	bool ___noThemes_12;
	// System.Boolean TriggerEvents::noFilters
	bool ___noFilters_13;

public:
	inline static int32_t get_offset_of_themeManager_4() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___themeManager_4)); }
	inline ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * get_themeManager_4() const { return ___themeManager_4; }
	inline ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D ** get_address_of_themeManager_4() { return &___themeManager_4; }
	inline void set_themeManager_4(ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * value)
	{
		___themeManager_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themeManager_4), (void*)value);
	}

	inline static int32_t get_offset_of_filters_5() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___filters_5)); }
	inline FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* get_filters_5() const { return ___filters_5; }
	inline FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36** get_address_of_filters_5() { return &___filters_5; }
	inline void set_filters_5(FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* value)
	{
		___filters_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___filters_5), (void*)value);
	}

	inline static int32_t get_offset_of_themes_6() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___themes_6)); }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* get_themes_6() const { return ___themes_6; }
	inline ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484** get_address_of_themes_6() { return &___themes_6; }
	inline void set_themes_6(ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* value)
	{
		___themes_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___themes_6), (void*)value);
	}

	inline static int32_t get_offset_of_ballPos_7() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___ballPos_7)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_ballPos_7() const { return ___ballPos_7; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_ballPos_7() { return &___ballPos_7; }
	inline void set_ballPos_7(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___ballPos_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ballPos_7), (void*)value);
	}

	inline static int32_t get_offset_of_nextFilterPos_8() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___nextFilterPos_8)); }
	inline int32_t get_nextFilterPos_8() const { return ___nextFilterPos_8; }
	inline int32_t* get_address_of_nextFilterPos_8() { return &___nextFilterPos_8; }
	inline void set_nextFilterPos_8(int32_t value)
	{
		___nextFilterPos_8 = value;
	}

	inline static int32_t get_offset_of_nextThemePos_9() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___nextThemePos_9)); }
	inline int32_t get_nextThemePos_9() const { return ___nextThemePos_9; }
	inline int32_t* get_address_of_nextThemePos_9() { return &___nextThemePos_9; }
	inline void set_nextThemePos_9(int32_t value)
	{
		___nextThemePos_9 = value;
	}

	inline static int32_t get_offset_of_endFilterPos_10() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___endFilterPos_10)); }
	inline int32_t get_endFilterPos_10() const { return ___endFilterPos_10; }
	inline int32_t* get_address_of_endFilterPos_10() { return &___endFilterPos_10; }
	inline void set_endFilterPos_10(int32_t value)
	{
		___endFilterPos_10 = value;
	}

	inline static int32_t get_offset_of_endThemePos_11() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___endThemePos_11)); }
	inline int32_t get_endThemePos_11() const { return ___endThemePos_11; }
	inline int32_t* get_address_of_endThemePos_11() { return &___endThemePos_11; }
	inline void set_endThemePos_11(int32_t value)
	{
		___endThemePos_11 = value;
	}

	inline static int32_t get_offset_of_noThemes_12() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___noThemes_12)); }
	inline bool get_noThemes_12() const { return ___noThemes_12; }
	inline bool* get_address_of_noThemes_12() { return &___noThemes_12; }
	inline void set_noThemes_12(bool value)
	{
		___noThemes_12 = value;
	}

	inline static int32_t get_offset_of_noFilters_13() { return static_cast<int32_t>(offsetof(TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F, ___noFilters_13)); }
	inline bool get_noFilters_13() const { return ___noFilters_13; }
	inline bool* get_address_of_noFilters_13() { return &___noFilters_13; }
	inline void set_noFilters_13(bool value)
	{
		___noFilters_13 = value;
	}
};


// Turret
struct Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// UnityEngine.Transform Turret::laser
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___laser_4;
	// UnityEngine.Transform Turret::turretHead
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___turretHead_5;
	// Turret Turret::front
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * ___front_6;
	// UnityEngine.AudioSource Turret::sound
	AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * ___sound_7;
	// System.Boolean Turret::popHead
	bool ___popHead_8;
	// System.Boolean Turret::active
	bool ___active_9;
	// System.Boolean Turret::ready
	bool ___ready_10;
	// System.Boolean Turret::obstructed
	bool ___obstructed_11;
	// System.Boolean Turret::inverse
	bool ___inverse_12;
	// System.Single Turret::distance
	float ___distance_13;
	// UnityEngine.Coroutine Turret::anim
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___anim_14;
	// TileGenerator Turret::tileGenerator
	TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * ___tileGenerator_15;
	// GameEvents Turret::gameEvents
	GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * ___gameEvents_16;
	// System.Int32 Turret::x
	int32_t ___x_17;
	// System.Int32 Turret::z
	int32_t ___z_18;
	// System.Int32 Turret::group
	int32_t ___group_19;
	// System.Single Turret::offSet
	float ___offSet_20;
	// System.Boolean[] Turret::effector
	BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* ___effector_21;

public:
	inline static int32_t get_offset_of_laser_4() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___laser_4)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_laser_4() const { return ___laser_4; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_laser_4() { return &___laser_4; }
	inline void set_laser_4(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___laser_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___laser_4), (void*)value);
	}

	inline static int32_t get_offset_of_turretHead_5() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___turretHead_5)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_turretHead_5() const { return ___turretHead_5; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_turretHead_5() { return &___turretHead_5; }
	inline void set_turretHead_5(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___turretHead_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___turretHead_5), (void*)value);
	}

	inline static int32_t get_offset_of_front_6() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___front_6)); }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * get_front_6() const { return ___front_6; }
	inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E ** get_address_of_front_6() { return &___front_6; }
	inline void set_front_6(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * value)
	{
		___front_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___front_6), (void*)value);
	}

	inline static int32_t get_offset_of_sound_7() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___sound_7)); }
	inline AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * get_sound_7() const { return ___sound_7; }
	inline AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C ** get_address_of_sound_7() { return &___sound_7; }
	inline void set_sound_7(AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * value)
	{
		___sound_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___sound_7), (void*)value);
	}

	inline static int32_t get_offset_of_popHead_8() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___popHead_8)); }
	inline bool get_popHead_8() const { return ___popHead_8; }
	inline bool* get_address_of_popHead_8() { return &___popHead_8; }
	inline void set_popHead_8(bool value)
	{
		___popHead_8 = value;
	}

	inline static int32_t get_offset_of_active_9() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___active_9)); }
	inline bool get_active_9() const { return ___active_9; }
	inline bool* get_address_of_active_9() { return &___active_9; }
	inline void set_active_9(bool value)
	{
		___active_9 = value;
	}

	inline static int32_t get_offset_of_ready_10() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___ready_10)); }
	inline bool get_ready_10() const { return ___ready_10; }
	inline bool* get_address_of_ready_10() { return &___ready_10; }
	inline void set_ready_10(bool value)
	{
		___ready_10 = value;
	}

	inline static int32_t get_offset_of_obstructed_11() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___obstructed_11)); }
	inline bool get_obstructed_11() const { return ___obstructed_11; }
	inline bool* get_address_of_obstructed_11() { return &___obstructed_11; }
	inline void set_obstructed_11(bool value)
	{
		___obstructed_11 = value;
	}

	inline static int32_t get_offset_of_inverse_12() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___inverse_12)); }
	inline bool get_inverse_12() const { return ___inverse_12; }
	inline bool* get_address_of_inverse_12() { return &___inverse_12; }
	inline void set_inverse_12(bool value)
	{
		___inverse_12 = value;
	}

	inline static int32_t get_offset_of_distance_13() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___distance_13)); }
	inline float get_distance_13() const { return ___distance_13; }
	inline float* get_address_of_distance_13() { return &___distance_13; }
	inline void set_distance_13(float value)
	{
		___distance_13 = value;
	}

	inline static int32_t get_offset_of_anim_14() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___anim_14)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_anim_14() const { return ___anim_14; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_anim_14() { return &___anim_14; }
	inline void set_anim_14(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___anim_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___anim_14), (void*)value);
	}

	inline static int32_t get_offset_of_tileGenerator_15() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___tileGenerator_15)); }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * get_tileGenerator_15() const { return ___tileGenerator_15; }
	inline TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 ** get_address_of_tileGenerator_15() { return &___tileGenerator_15; }
	inline void set_tileGenerator_15(TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * value)
	{
		___tileGenerator_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___tileGenerator_15), (void*)value);
	}

	inline static int32_t get_offset_of_gameEvents_16() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___gameEvents_16)); }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * get_gameEvents_16() const { return ___gameEvents_16; }
	inline GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 ** get_address_of_gameEvents_16() { return &___gameEvents_16; }
	inline void set_gameEvents_16(GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * value)
	{
		___gameEvents_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gameEvents_16), (void*)value);
	}

	inline static int32_t get_offset_of_x_17() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___x_17)); }
	inline int32_t get_x_17() const { return ___x_17; }
	inline int32_t* get_address_of_x_17() { return &___x_17; }
	inline void set_x_17(int32_t value)
	{
		___x_17 = value;
	}

	inline static int32_t get_offset_of_z_18() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___z_18)); }
	inline int32_t get_z_18() const { return ___z_18; }
	inline int32_t* get_address_of_z_18() { return &___z_18; }
	inline void set_z_18(int32_t value)
	{
		___z_18 = value;
	}

	inline static int32_t get_offset_of_group_19() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___group_19)); }
	inline int32_t get_group_19() const { return ___group_19; }
	inline int32_t* get_address_of_group_19() { return &___group_19; }
	inline void set_group_19(int32_t value)
	{
		___group_19 = value;
	}

	inline static int32_t get_offset_of_offSet_20() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___offSet_20)); }
	inline float get_offSet_20() const { return ___offSet_20; }
	inline float* get_address_of_offSet_20() { return &___offSet_20; }
	inline void set_offSet_20(float value)
	{
		___offSet_20 = value;
	}

	inline static int32_t get_offset_of_effector_21() { return static_cast<int32_t>(offsetof(Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E, ___effector_21)); }
	inline BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* get_effector_21() const { return ___effector_21; }
	inline BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040** get_address_of_effector_21() { return &___effector_21; }
	inline void set_effector_21(BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* value)
	{
		___effector_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___effector_21), (void*)value);
	}
};


// TurretEditor
struct TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// UnityEngine.GameObject TurretEditor::panel
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___panel_4;
	// UnityEngine.GameObject TurretEditor::inverseQM
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___inverseQM_5;
	// UnityEngine.GameObject TurretEditor::activeQM
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___activeQM_6;
	// UnityEngine.UI.InputField TurretEditor::groupEditor
	InputField_t533609195B110760BCFF00B746C87D81969CB005 * ___groupEditor_7;
	// UnityEngine.UI.InputField TurretEditor::offsetEditor
	InputField_t533609195B110760BCFF00B746C87D81969CB005 * ___offsetEditor_8;
	// Editor1 TurretEditor::editor
	Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * ___editor_9;
	// UnityEngine.Transform TurretEditor::obj
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___obj_10;
	// System.Single TurretEditor::offSet
	float ___offSet_11;
	// System.Int32 TurretEditor::group
	int32_t ___group_12;
	// System.Boolean TurretEditor::inverse
	bool ___inverse_13;
	// System.Boolean TurretEditor::active
	bool ___active_14;
	// System.Int32 TurretEditor::x
	int32_t ___x_15;
	// System.Int32 TurretEditor::y
	int32_t ___y_16;

public:
	inline static int32_t get_offset_of_panel_4() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___panel_4)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_panel_4() const { return ___panel_4; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_panel_4() { return &___panel_4; }
	inline void set_panel_4(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___panel_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___panel_4), (void*)value);
	}

	inline static int32_t get_offset_of_inverseQM_5() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___inverseQM_5)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_inverseQM_5() const { return ___inverseQM_5; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_inverseQM_5() { return &___inverseQM_5; }
	inline void set_inverseQM_5(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___inverseQM_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___inverseQM_5), (void*)value);
	}

	inline static int32_t get_offset_of_activeQM_6() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___activeQM_6)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_activeQM_6() const { return ___activeQM_6; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_activeQM_6() { return &___activeQM_6; }
	inline void set_activeQM_6(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___activeQM_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___activeQM_6), (void*)value);
	}

	inline static int32_t get_offset_of_groupEditor_7() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___groupEditor_7)); }
	inline InputField_t533609195B110760BCFF00B746C87D81969CB005 * get_groupEditor_7() const { return ___groupEditor_7; }
	inline InputField_t533609195B110760BCFF00B746C87D81969CB005 ** get_address_of_groupEditor_7() { return &___groupEditor_7; }
	inline void set_groupEditor_7(InputField_t533609195B110760BCFF00B746C87D81969CB005 * value)
	{
		___groupEditor_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___groupEditor_7), (void*)value);
	}

	inline static int32_t get_offset_of_offsetEditor_8() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___offsetEditor_8)); }
	inline InputField_t533609195B110760BCFF00B746C87D81969CB005 * get_offsetEditor_8() const { return ___offsetEditor_8; }
	inline InputField_t533609195B110760BCFF00B746C87D81969CB005 ** get_address_of_offsetEditor_8() { return &___offsetEditor_8; }
	inline void set_offsetEditor_8(InputField_t533609195B110760BCFF00B746C87D81969CB005 * value)
	{
		___offsetEditor_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___offsetEditor_8), (void*)value);
	}

	inline static int32_t get_offset_of_editor_9() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___editor_9)); }
	inline Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * get_editor_9() const { return ___editor_9; }
	inline Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD ** get_address_of_editor_9() { return &___editor_9; }
	inline void set_editor_9(Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * value)
	{
		___editor_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___editor_9), (void*)value);
	}

	inline static int32_t get_offset_of_obj_10() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___obj_10)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_obj_10() const { return ___obj_10; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_obj_10() { return &___obj_10; }
	inline void set_obj_10(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___obj_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___obj_10), (void*)value);
	}

	inline static int32_t get_offset_of_offSet_11() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___offSet_11)); }
	inline float get_offSet_11() const { return ___offSet_11; }
	inline float* get_address_of_offSet_11() { return &___offSet_11; }
	inline void set_offSet_11(float value)
	{
		___offSet_11 = value;
	}

	inline static int32_t get_offset_of_group_12() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___group_12)); }
	inline int32_t get_group_12() const { return ___group_12; }
	inline int32_t* get_address_of_group_12() { return &___group_12; }
	inline void set_group_12(int32_t value)
	{
		___group_12 = value;
	}

	inline static int32_t get_offset_of_inverse_13() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___inverse_13)); }
	inline bool get_inverse_13() const { return ___inverse_13; }
	inline bool* get_address_of_inverse_13() { return &___inverse_13; }
	inline void set_inverse_13(bool value)
	{
		___inverse_13 = value;
	}

	inline static int32_t get_offset_of_active_14() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___active_14)); }
	inline bool get_active_14() const { return ___active_14; }
	inline bool* get_address_of_active_14() { return &___active_14; }
	inline void set_active_14(bool value)
	{
		___active_14 = value;
	}

	inline static int32_t get_offset_of_x_15() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___x_15)); }
	inline int32_t get_x_15() const { return ___x_15; }
	inline int32_t* get_address_of_x_15() { return &___x_15; }
	inline void set_x_15(int32_t value)
	{
		___x_15 = value;
	}

	inline static int32_t get_offset_of_y_16() { return static_cast<int32_t>(offsetof(TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF, ___y_16)); }
	inline int32_t get_y_16() const { return ___y_16; }
	inline int32_t* get_address_of_y_16() { return &___y_16; }
	inline void set_y_16(int32_t value)
	{
		___y_16 = value;
	}
};


// UIController
struct UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Boolean UIController::reset
	bool ___reset_4;
	// System.Byte UIController::gemsMax
	uint8_t ___gemsMax_5;
	// System.Byte UIController::crownMax
	uint8_t ___crownMax_6;
	// System.Byte UIController::gems
	uint8_t ___gems_7;
	// System.Byte UIController::crowns
	uint8_t ___crowns_8;
	// System.Single UIController::percentage
	float ___percentage_9;
	// UnityEngine.UI.Text UIController::finalPercentage
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___finalPercentage_10;
	// UnityEngine.UI.Text UIController::maxGems
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___maxGems_11;
	// UnityEngine.UI.Text UIController::gemsAmount
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___gemsAmount_12;
	// UnityEngine.UI.Text UIController::levelName
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___levelName_13;
	// UnityEngine.UI.Text UIController::levelAuthor
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___levelAuthor_14;
	// UnityEngine.UI.Slider UIController::finalProgress
	Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 * ___finalProgress_15;
	// UnityEngine.GameObject[] UIController::crownIndicators
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___crownIndicators_16;
	// UnityEngine.GameObject[] UIController::crown1
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___crown1_17;
	// UnityEngine.GameObject[] UIController::crown2
	GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* ___crown2_18;
	// UnityEngine.GameObject UIController::crown3
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___crown3_19;
	// UnityEngine.GameObject UIController::gemsIndicators
	GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * ___gemsIndicators_20;
	// UnityEngine.Animator UIController::anim
	Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * ___anim_21;
	// System.Byte UIController::executionType
	uint8_t ___executionType_22;
	// System.Single UIController::progress
	float ___progress_23;
	// UnityEngine.AnimationCurve UIController::asd
	AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * ___asd_24;

public:
	inline static int32_t get_offset_of_reset_4() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___reset_4)); }
	inline bool get_reset_4() const { return ___reset_4; }
	inline bool* get_address_of_reset_4() { return &___reset_4; }
	inline void set_reset_4(bool value)
	{
		___reset_4 = value;
	}

	inline static int32_t get_offset_of_gemsMax_5() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___gemsMax_5)); }
	inline uint8_t get_gemsMax_5() const { return ___gemsMax_5; }
	inline uint8_t* get_address_of_gemsMax_5() { return &___gemsMax_5; }
	inline void set_gemsMax_5(uint8_t value)
	{
		___gemsMax_5 = value;
	}

	inline static int32_t get_offset_of_crownMax_6() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crownMax_6)); }
	inline uint8_t get_crownMax_6() const { return ___crownMax_6; }
	inline uint8_t* get_address_of_crownMax_6() { return &___crownMax_6; }
	inline void set_crownMax_6(uint8_t value)
	{
		___crownMax_6 = value;
	}

	inline static int32_t get_offset_of_gems_7() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___gems_7)); }
	inline uint8_t get_gems_7() const { return ___gems_7; }
	inline uint8_t* get_address_of_gems_7() { return &___gems_7; }
	inline void set_gems_7(uint8_t value)
	{
		___gems_7 = value;
	}

	inline static int32_t get_offset_of_crowns_8() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crowns_8)); }
	inline uint8_t get_crowns_8() const { return ___crowns_8; }
	inline uint8_t* get_address_of_crowns_8() { return &___crowns_8; }
	inline void set_crowns_8(uint8_t value)
	{
		___crowns_8 = value;
	}

	inline static int32_t get_offset_of_percentage_9() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___percentage_9)); }
	inline float get_percentage_9() const { return ___percentage_9; }
	inline float* get_address_of_percentage_9() { return &___percentage_9; }
	inline void set_percentage_9(float value)
	{
		___percentage_9 = value;
	}

	inline static int32_t get_offset_of_finalPercentage_10() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___finalPercentage_10)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_finalPercentage_10() const { return ___finalPercentage_10; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_finalPercentage_10() { return &___finalPercentage_10; }
	inline void set_finalPercentage_10(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___finalPercentage_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___finalPercentage_10), (void*)value);
	}

	inline static int32_t get_offset_of_maxGems_11() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___maxGems_11)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_maxGems_11() const { return ___maxGems_11; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_maxGems_11() { return &___maxGems_11; }
	inline void set_maxGems_11(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___maxGems_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___maxGems_11), (void*)value);
	}

	inline static int32_t get_offset_of_gemsAmount_12() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___gemsAmount_12)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_gemsAmount_12() const { return ___gemsAmount_12; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_gemsAmount_12() { return &___gemsAmount_12; }
	inline void set_gemsAmount_12(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___gemsAmount_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gemsAmount_12), (void*)value);
	}

	inline static int32_t get_offset_of_levelName_13() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___levelName_13)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_levelName_13() const { return ___levelName_13; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_levelName_13() { return &___levelName_13; }
	inline void set_levelName_13(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___levelName_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelName_13), (void*)value);
	}

	inline static int32_t get_offset_of_levelAuthor_14() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___levelAuthor_14)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_levelAuthor_14() const { return ___levelAuthor_14; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_levelAuthor_14() { return &___levelAuthor_14; }
	inline void set_levelAuthor_14(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___levelAuthor_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___levelAuthor_14), (void*)value);
	}

	inline static int32_t get_offset_of_finalProgress_15() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___finalProgress_15)); }
	inline Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 * get_finalProgress_15() const { return ___finalProgress_15; }
	inline Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 ** get_address_of_finalProgress_15() { return &___finalProgress_15; }
	inline void set_finalProgress_15(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 * value)
	{
		___finalProgress_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___finalProgress_15), (void*)value);
	}

	inline static int32_t get_offset_of_crownIndicators_16() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crownIndicators_16)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_crownIndicators_16() const { return ___crownIndicators_16; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_crownIndicators_16() { return &___crownIndicators_16; }
	inline void set_crownIndicators_16(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___crownIndicators_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___crownIndicators_16), (void*)value);
	}

	inline static int32_t get_offset_of_crown1_17() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crown1_17)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_crown1_17() const { return ___crown1_17; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_crown1_17() { return &___crown1_17; }
	inline void set_crown1_17(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___crown1_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___crown1_17), (void*)value);
	}

	inline static int32_t get_offset_of_crown2_18() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crown2_18)); }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* get_crown2_18() const { return ___crown2_18; }
	inline GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520** get_address_of_crown2_18() { return &___crown2_18; }
	inline void set_crown2_18(GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* value)
	{
		___crown2_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___crown2_18), (void*)value);
	}

	inline static int32_t get_offset_of_crown3_19() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___crown3_19)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_crown3_19() const { return ___crown3_19; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_crown3_19() { return &___crown3_19; }
	inline void set_crown3_19(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___crown3_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___crown3_19), (void*)value);
	}

	inline static int32_t get_offset_of_gemsIndicators_20() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___gemsIndicators_20)); }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * get_gemsIndicators_20() const { return ___gemsIndicators_20; }
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** get_address_of_gemsIndicators_20() { return &___gemsIndicators_20; }
	inline void set_gemsIndicators_20(GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		___gemsIndicators_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___gemsIndicators_20), (void*)value);
	}

	inline static int32_t get_offset_of_anim_21() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___anim_21)); }
	inline Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * get_anim_21() const { return ___anim_21; }
	inline Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A ** get_address_of_anim_21() { return &___anim_21; }
	inline void set_anim_21(Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * value)
	{
		___anim_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___anim_21), (void*)value);
	}

	inline static int32_t get_offset_of_executionType_22() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___executionType_22)); }
	inline uint8_t get_executionType_22() const { return ___executionType_22; }
	inline uint8_t* get_address_of_executionType_22() { return &___executionType_22; }
	inline void set_executionType_22(uint8_t value)
	{
		___executionType_22 = value;
	}

	inline static int32_t get_offset_of_progress_23() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___progress_23)); }
	inline float get_progress_23() const { return ___progress_23; }
	inline float* get_address_of_progress_23() { return &___progress_23; }
	inline void set_progress_23(float value)
	{
		___progress_23 = value;
	}

	inline static int32_t get_offset_of_asd_24() { return static_cast<int32_t>(offsetof(UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE, ___asd_24)); }
	inline AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * get_asd_24() const { return ___asd_24; }
	inline AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C ** get_address_of_asd_24() { return &___asd_24; }
	inline void set_asd_24(AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * value)
	{
		___asd_24 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___asd_24), (void*)value);
	}
};


// UIHoverEvent
struct UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// UIHoverEvent/Hovered UIHoverEvent::hovered
	Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * ___hovered_4;

public:
	inline static int32_t get_offset_of_hovered_4() { return static_cast<int32_t>(offsetof(UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23, ___hovered_4)); }
	inline Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * get_hovered_4() const { return ___hovered_4; }
	inline Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 ** get_address_of_hovered_4() { return &___hovered_4; }
	inline void set_hovered_4(Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * value)
	{
		___hovered_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___hovered_4), (void*)value);
	}
};


// UnityEngine.AudioSource
struct AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C  : public AudioBehaviour_tC612EC4E17A648A5C568621F3FBF1DBD773C71C7
{
public:

public:
};


// UnityEngine.EventSystems.UIBehaviour
struct UIBehaviour_t3C3C339CD5677BA7FC27C352FED8B78052A3FE70  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:

public:
};


// UnityStandardAssets.ImageEffects.PostEffectsBase
struct PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E  : public MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429
{
public:
	// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::supportHDRTextures
	bool ___supportHDRTextures_4;
	// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::supportDX11
	bool ___supportDX11_5;
	// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::isSupported
	bool ___isSupported_6;

public:
	inline static int32_t get_offset_of_supportHDRTextures_4() { return static_cast<int32_t>(offsetof(PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E, ___supportHDRTextures_4)); }
	inline bool get_supportHDRTextures_4() const { return ___supportHDRTextures_4; }
	inline bool* get_address_of_supportHDRTextures_4() { return &___supportHDRTextures_4; }
	inline void set_supportHDRTextures_4(bool value)
	{
		___supportHDRTextures_4 = value;
	}

	inline static int32_t get_offset_of_supportDX11_5() { return static_cast<int32_t>(offsetof(PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E, ___supportDX11_5)); }
	inline bool get_supportDX11_5() const { return ___supportDX11_5; }
	inline bool* get_address_of_supportDX11_5() { return &___supportDX11_5; }
	inline void set_supportDX11_5(bool value)
	{
		___supportDX11_5 = value;
	}

	inline static int32_t get_offset_of_isSupported_6() { return static_cast<int32_t>(offsetof(PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E, ___isSupported_6)); }
	inline bool get_isSupported_6() const { return ___isSupported_6; }
	inline bool* get_address_of_isSupported_6() { return &___isSupported_6; }
	inline void set_isSupported_6(bool value)
	{
		___isSupported_6 = value;
	}
};


// UnityEngine.UI.Graphic
struct Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8  : public UIBehaviour_t3C3C339CD5677BA7FC27C352FED8B78052A3FE70
{
public:
	// UnityEngine.Material UnityEngine.UI.Graphic::m_Material
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___m_Material_6;
	// UnityEngine.Color UnityEngine.UI.Graphic::m_Color
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_Color_7;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipLayoutUpdate
	bool ___m_SkipLayoutUpdate_8;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipMaterialUpdate
	bool ___m_SkipMaterialUpdate_9;
	// System.Boolean UnityEngine.UI.Graphic::m_RaycastTarget
	bool ___m_RaycastTarget_10;
	// UnityEngine.RectTransform UnityEngine.UI.Graphic::m_RectTransform
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___m_RectTransform_11;
	// UnityEngine.CanvasRenderer UnityEngine.UI.Graphic::m_CanvasRenderer
	CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * ___m_CanvasRenderer_12;
	// UnityEngine.Canvas UnityEngine.UI.Graphic::m_Canvas
	Canvas_tBC28BF1DD8D8499A89B5781505833D3728CF8591 * ___m_Canvas_13;
	// System.Boolean UnityEngine.UI.Graphic::m_VertsDirty
	bool ___m_VertsDirty_14;
	// System.Boolean UnityEngine.UI.Graphic::m_MaterialDirty
	bool ___m_MaterialDirty_15;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyLayoutCallback
	UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * ___m_OnDirtyLayoutCallback_16;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyVertsCallback
	UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * ___m_OnDirtyVertsCallback_17;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyMaterialCallback
	UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * ___m_OnDirtyMaterialCallback_18;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::m_CachedMesh
	Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * ___m_CachedMesh_21;
	// UnityEngine.Vector2[] UnityEngine.UI.Graphic::m_CachedUvs
	Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* ___m_CachedUvs_22;
	// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> UnityEngine.UI.Graphic::m_ColorTweenRunner
	TweenRunner_1_t56CEB168ADE3739A1BDDBF258FDC759DF8927172 * ___m_ColorTweenRunner_23;
	// System.Boolean UnityEngine.UI.Graphic::<useLegacyMeshGeneration>k__BackingField
	bool ___U3CuseLegacyMeshGenerationU3Ek__BackingField_24;

public:
	inline static int32_t get_offset_of_m_Material_6() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_Material_6)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_m_Material_6() const { return ___m_Material_6; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_m_Material_6() { return &___m_Material_6; }
	inline void set_m_Material_6(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___m_Material_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Material_6), (void*)value);
	}

	inline static int32_t get_offset_of_m_Color_7() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_Color_7)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_Color_7() const { return ___m_Color_7; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_Color_7() { return &___m_Color_7; }
	inline void set_m_Color_7(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_Color_7 = value;
	}

	inline static int32_t get_offset_of_m_SkipLayoutUpdate_8() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_SkipLayoutUpdate_8)); }
	inline bool get_m_SkipLayoutUpdate_8() const { return ___m_SkipLayoutUpdate_8; }
	inline bool* get_address_of_m_SkipLayoutUpdate_8() { return &___m_SkipLayoutUpdate_8; }
	inline void set_m_SkipLayoutUpdate_8(bool value)
	{
		___m_SkipLayoutUpdate_8 = value;
	}

	inline static int32_t get_offset_of_m_SkipMaterialUpdate_9() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_SkipMaterialUpdate_9)); }
	inline bool get_m_SkipMaterialUpdate_9() const { return ___m_SkipMaterialUpdate_9; }
	inline bool* get_address_of_m_SkipMaterialUpdate_9() { return &___m_SkipMaterialUpdate_9; }
	inline void set_m_SkipMaterialUpdate_9(bool value)
	{
		___m_SkipMaterialUpdate_9 = value;
	}

	inline static int32_t get_offset_of_m_RaycastTarget_10() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_RaycastTarget_10)); }
	inline bool get_m_RaycastTarget_10() const { return ___m_RaycastTarget_10; }
	inline bool* get_address_of_m_RaycastTarget_10() { return &___m_RaycastTarget_10; }
	inline void set_m_RaycastTarget_10(bool value)
	{
		___m_RaycastTarget_10 = value;
	}

	inline static int32_t get_offset_of_m_RectTransform_11() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_RectTransform_11)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_m_RectTransform_11() const { return ___m_RectTransform_11; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_m_RectTransform_11() { return &___m_RectTransform_11; }
	inline void set_m_RectTransform_11(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___m_RectTransform_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_RectTransform_11), (void*)value);
	}

	inline static int32_t get_offset_of_m_CanvasRenderer_12() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_CanvasRenderer_12)); }
	inline CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * get_m_CanvasRenderer_12() const { return ___m_CanvasRenderer_12; }
	inline CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 ** get_address_of_m_CanvasRenderer_12() { return &___m_CanvasRenderer_12; }
	inline void set_m_CanvasRenderer_12(CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * value)
	{
		___m_CanvasRenderer_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CanvasRenderer_12), (void*)value);
	}

	inline static int32_t get_offset_of_m_Canvas_13() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_Canvas_13)); }
	inline Canvas_tBC28BF1DD8D8499A89B5781505833D3728CF8591 * get_m_Canvas_13() const { return ___m_Canvas_13; }
	inline Canvas_tBC28BF1DD8D8499A89B5781505833D3728CF8591 ** get_address_of_m_Canvas_13() { return &___m_Canvas_13; }
	inline void set_m_Canvas_13(Canvas_tBC28BF1DD8D8499A89B5781505833D3728CF8591 * value)
	{
		___m_Canvas_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Canvas_13), (void*)value);
	}

	inline static int32_t get_offset_of_m_VertsDirty_14() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_VertsDirty_14)); }
	inline bool get_m_VertsDirty_14() const { return ___m_VertsDirty_14; }
	inline bool* get_address_of_m_VertsDirty_14() { return &___m_VertsDirty_14; }
	inline void set_m_VertsDirty_14(bool value)
	{
		___m_VertsDirty_14 = value;
	}

	inline static int32_t get_offset_of_m_MaterialDirty_15() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_MaterialDirty_15)); }
	inline bool get_m_MaterialDirty_15() const { return ___m_MaterialDirty_15; }
	inline bool* get_address_of_m_MaterialDirty_15() { return &___m_MaterialDirty_15; }
	inline void set_m_MaterialDirty_15(bool value)
	{
		___m_MaterialDirty_15 = value;
	}

	inline static int32_t get_offset_of_m_OnDirtyLayoutCallback_16() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_OnDirtyLayoutCallback_16)); }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * get_m_OnDirtyLayoutCallback_16() const { return ___m_OnDirtyLayoutCallback_16; }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 ** get_address_of_m_OnDirtyLayoutCallback_16() { return &___m_OnDirtyLayoutCallback_16; }
	inline void set_m_OnDirtyLayoutCallback_16(UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * value)
	{
		___m_OnDirtyLayoutCallback_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnDirtyLayoutCallback_16), (void*)value);
	}

	inline static int32_t get_offset_of_m_OnDirtyVertsCallback_17() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_OnDirtyVertsCallback_17)); }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * get_m_OnDirtyVertsCallback_17() const { return ___m_OnDirtyVertsCallback_17; }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 ** get_address_of_m_OnDirtyVertsCallback_17() { return &___m_OnDirtyVertsCallback_17; }
	inline void set_m_OnDirtyVertsCallback_17(UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * value)
	{
		___m_OnDirtyVertsCallback_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnDirtyVertsCallback_17), (void*)value);
	}

	inline static int32_t get_offset_of_m_OnDirtyMaterialCallback_18() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_OnDirtyMaterialCallback_18)); }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * get_m_OnDirtyMaterialCallback_18() const { return ___m_OnDirtyMaterialCallback_18; }
	inline UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 ** get_address_of_m_OnDirtyMaterialCallback_18() { return &___m_OnDirtyMaterialCallback_18; }
	inline void set_m_OnDirtyMaterialCallback_18(UnityAction_tD19B26F1B2C048E38FD5801A33573BE01064CAF4 * value)
	{
		___m_OnDirtyMaterialCallback_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnDirtyMaterialCallback_18), (void*)value);
	}

	inline static int32_t get_offset_of_m_CachedMesh_21() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_CachedMesh_21)); }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * get_m_CachedMesh_21() const { return ___m_CachedMesh_21; }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C ** get_address_of_m_CachedMesh_21() { return &___m_CachedMesh_21; }
	inline void set_m_CachedMesh_21(Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * value)
	{
		___m_CachedMesh_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CachedMesh_21), (void*)value);
	}

	inline static int32_t get_offset_of_m_CachedUvs_22() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_CachedUvs_22)); }
	inline Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* get_m_CachedUvs_22() const { return ___m_CachedUvs_22; }
	inline Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6** get_address_of_m_CachedUvs_22() { return &___m_CachedUvs_22; }
	inline void set_m_CachedUvs_22(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* value)
	{
		___m_CachedUvs_22 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CachedUvs_22), (void*)value);
	}

	inline static int32_t get_offset_of_m_ColorTweenRunner_23() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___m_ColorTweenRunner_23)); }
	inline TweenRunner_1_t56CEB168ADE3739A1BDDBF258FDC759DF8927172 * get_m_ColorTweenRunner_23() const { return ___m_ColorTweenRunner_23; }
	inline TweenRunner_1_t56CEB168ADE3739A1BDDBF258FDC759DF8927172 ** get_address_of_m_ColorTweenRunner_23() { return &___m_ColorTweenRunner_23; }
	inline void set_m_ColorTweenRunner_23(TweenRunner_1_t56CEB168ADE3739A1BDDBF258FDC759DF8927172 * value)
	{
		___m_ColorTweenRunner_23 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_ColorTweenRunner_23), (void*)value);
	}

	inline static int32_t get_offset_of_U3CuseLegacyMeshGenerationU3Ek__BackingField_24() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8, ___U3CuseLegacyMeshGenerationU3Ek__BackingField_24)); }
	inline bool get_U3CuseLegacyMeshGenerationU3Ek__BackingField_24() const { return ___U3CuseLegacyMeshGenerationU3Ek__BackingField_24; }
	inline bool* get_address_of_U3CuseLegacyMeshGenerationU3Ek__BackingField_24() { return &___U3CuseLegacyMeshGenerationU3Ek__BackingField_24; }
	inline void set_U3CuseLegacyMeshGenerationU3Ek__BackingField_24(bool value)
	{
		___U3CuseLegacyMeshGenerationU3Ek__BackingField_24 = value;
	}
};

struct Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8_StaticFields
{
public:
	// UnityEngine.Material UnityEngine.UI.Graphic::s_DefaultUI
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___s_DefaultUI_4;
	// UnityEngine.Texture2D UnityEngine.UI.Graphic::s_WhiteTexture
	Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * ___s_WhiteTexture_5;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::s_Mesh
	Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * ___s_Mesh_19;
	// UnityEngine.UI.VertexHelper UnityEngine.UI.Graphic::s_VertexHelper
	VertexHelper_t27373EA2CF0F5810EC8CF873D0A6D6C0B23DAC3F * ___s_VertexHelper_20;

public:
	inline static int32_t get_offset_of_s_DefaultUI_4() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8_StaticFields, ___s_DefaultUI_4)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_s_DefaultUI_4() const { return ___s_DefaultUI_4; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_s_DefaultUI_4() { return &___s_DefaultUI_4; }
	inline void set_s_DefaultUI_4(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___s_DefaultUI_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_DefaultUI_4), (void*)value);
	}

	inline static int32_t get_offset_of_s_WhiteTexture_5() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8_StaticFields, ___s_WhiteTexture_5)); }
	inline Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * get_s_WhiteTexture_5() const { return ___s_WhiteTexture_5; }
	inline Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C ** get_address_of_s_WhiteTexture_5() { return &___s_WhiteTexture_5; }
	inline void set_s_WhiteTexture_5(Texture2D_tBBF96AC337723E2EF156DF17E09D4379FD05DE1C * value)
	{
		___s_WhiteTexture_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_WhiteTexture_5), (void*)value);
	}

	inline static int32_t get_offset_of_s_Mesh_19() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8_StaticFields, ___s_Mesh_19)); }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * get_s_Mesh_19() const { return ___s_Mesh_19; }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C ** get_address_of_s_Mesh_19() { return &___s_Mesh_19; }
	inline void set_s_Mesh_19(Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * value)
	{
		___s_Mesh_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_Mesh_19), (void*)value);
	}

	inline static int32_t get_offset_of_s_VertexHelper_20() { return static_cast<int32_t>(offsetof(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8_StaticFields, ___s_VertexHelper_20)); }
	inline VertexHelper_t27373EA2CF0F5810EC8CF873D0A6D6C0B23DAC3F * get_s_VertexHelper_20() const { return ___s_VertexHelper_20; }
	inline VertexHelper_t27373EA2CF0F5810EC8CF873D0A6D6C0B23DAC3F ** get_address_of_s_VertexHelper_20() { return &___s_VertexHelper_20; }
	inline void set_s_VertexHelper_20(VertexHelper_t27373EA2CF0F5810EC8CF873D0A6D6C0B23DAC3F * value)
	{
		___s_VertexHelper_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_VertexHelper_20), (void*)value);
	}
};


// UnityEngine.UI.Selectable
struct Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A  : public UIBehaviour_t3C3C339CD5677BA7FC27C352FED8B78052A3FE70
{
public:
	// System.Boolean UnityEngine.UI.Selectable::m_EnableCalled
	bool ___m_EnableCalled_6;
	// UnityEngine.UI.Navigation UnityEngine.UI.Selectable::m_Navigation
	Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07  ___m_Navigation_7;
	// UnityEngine.UI.Selectable/Transition UnityEngine.UI.Selectable::m_Transition
	int32_t ___m_Transition_8;
	// UnityEngine.UI.ColorBlock UnityEngine.UI.Selectable::m_Colors
	ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA  ___m_Colors_9;
	// UnityEngine.UI.SpriteState UnityEngine.UI.Selectable::m_SpriteState
	SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A  ___m_SpriteState_10;
	// UnityEngine.UI.AnimationTriggers UnityEngine.UI.Selectable::m_AnimationTriggers
	AnimationTriggers_t164EF8B310E294B7D0F6BF1A87376731EBD06DC5 * ___m_AnimationTriggers_11;
	// System.Boolean UnityEngine.UI.Selectable::m_Interactable
	bool ___m_Interactable_12;
	// UnityEngine.UI.Graphic UnityEngine.UI.Selectable::m_TargetGraphic
	Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * ___m_TargetGraphic_13;
	// System.Boolean UnityEngine.UI.Selectable::m_GroupsAllowInteraction
	bool ___m_GroupsAllowInteraction_14;
	// System.Int32 UnityEngine.UI.Selectable::m_CurrentIndex
	int32_t ___m_CurrentIndex_15;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerInside>k__BackingField
	bool ___U3CisPointerInsideU3Ek__BackingField_16;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerDown>k__BackingField
	bool ___U3CisPointerDownU3Ek__BackingField_17;
	// System.Boolean UnityEngine.UI.Selectable::<hasSelection>k__BackingField
	bool ___U3ChasSelectionU3Ek__BackingField_18;
	// System.Collections.Generic.List`1<UnityEngine.CanvasGroup> UnityEngine.UI.Selectable::m_CanvasGroupCache
	List_1_t053DAB6E2110E276A0339D73497193F464BC1F82 * ___m_CanvasGroupCache_19;

public:
	inline static int32_t get_offset_of_m_EnableCalled_6() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_EnableCalled_6)); }
	inline bool get_m_EnableCalled_6() const { return ___m_EnableCalled_6; }
	inline bool* get_address_of_m_EnableCalled_6() { return &___m_EnableCalled_6; }
	inline void set_m_EnableCalled_6(bool value)
	{
		___m_EnableCalled_6 = value;
	}

	inline static int32_t get_offset_of_m_Navigation_7() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_Navigation_7)); }
	inline Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07  get_m_Navigation_7() const { return ___m_Navigation_7; }
	inline Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07 * get_address_of_m_Navigation_7() { return &___m_Navigation_7; }
	inline void set_m_Navigation_7(Navigation_t761250C05C09773B75F5E0D52DDCBBFE60288A07  value)
	{
		___m_Navigation_7 = value;
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_Navigation_7))->___m_SelectOnUp_1), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_Navigation_7))->___m_SelectOnDown_2), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_Navigation_7))->___m_SelectOnLeft_3), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_Navigation_7))->___m_SelectOnRight_4), (void*)NULL);
		#endif
	}

	inline static int32_t get_offset_of_m_Transition_8() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_Transition_8)); }
	inline int32_t get_m_Transition_8() const { return ___m_Transition_8; }
	inline int32_t* get_address_of_m_Transition_8() { return &___m_Transition_8; }
	inline void set_m_Transition_8(int32_t value)
	{
		___m_Transition_8 = value;
	}

	inline static int32_t get_offset_of_m_Colors_9() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_Colors_9)); }
	inline ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA  get_m_Colors_9() const { return ___m_Colors_9; }
	inline ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA * get_address_of_m_Colors_9() { return &___m_Colors_9; }
	inline void set_m_Colors_9(ColorBlock_t93B54DF6E8D65D24CEA9726CA745E48C53E3B1EA  value)
	{
		___m_Colors_9 = value;
	}

	inline static int32_t get_offset_of_m_SpriteState_10() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_SpriteState_10)); }
	inline SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A  get_m_SpriteState_10() const { return ___m_SpriteState_10; }
	inline SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A * get_address_of_m_SpriteState_10() { return &___m_SpriteState_10; }
	inline void set_m_SpriteState_10(SpriteState_t58B9DD66A79CD69AB4CFC3AD0C41E45DC2192C0A  value)
	{
		___m_SpriteState_10 = value;
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_SpriteState_10))->___m_HighlightedSprite_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_SpriteState_10))->___m_PressedSprite_1), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_SpriteState_10))->___m_SelectedSprite_2), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&___m_SpriteState_10))->___m_DisabledSprite_3), (void*)NULL);
		#endif
	}

	inline static int32_t get_offset_of_m_AnimationTriggers_11() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_AnimationTriggers_11)); }
	inline AnimationTriggers_t164EF8B310E294B7D0F6BF1A87376731EBD06DC5 * get_m_AnimationTriggers_11() const { return ___m_AnimationTriggers_11; }
	inline AnimationTriggers_t164EF8B310E294B7D0F6BF1A87376731EBD06DC5 ** get_address_of_m_AnimationTriggers_11() { return &___m_AnimationTriggers_11; }
	inline void set_m_AnimationTriggers_11(AnimationTriggers_t164EF8B310E294B7D0F6BF1A87376731EBD06DC5 * value)
	{
		___m_AnimationTriggers_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_AnimationTriggers_11), (void*)value);
	}

	inline static int32_t get_offset_of_m_Interactable_12() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_Interactable_12)); }
	inline bool get_m_Interactable_12() const { return ___m_Interactable_12; }
	inline bool* get_address_of_m_Interactable_12() { return &___m_Interactable_12; }
	inline void set_m_Interactable_12(bool value)
	{
		___m_Interactable_12 = value;
	}

	inline static int32_t get_offset_of_m_TargetGraphic_13() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_TargetGraphic_13)); }
	inline Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * get_m_TargetGraphic_13() const { return ___m_TargetGraphic_13; }
	inline Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 ** get_address_of_m_TargetGraphic_13() { return &___m_TargetGraphic_13; }
	inline void set_m_TargetGraphic_13(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * value)
	{
		___m_TargetGraphic_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_TargetGraphic_13), (void*)value);
	}

	inline static int32_t get_offset_of_m_GroupsAllowInteraction_14() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_GroupsAllowInteraction_14)); }
	inline bool get_m_GroupsAllowInteraction_14() const { return ___m_GroupsAllowInteraction_14; }
	inline bool* get_address_of_m_GroupsAllowInteraction_14() { return &___m_GroupsAllowInteraction_14; }
	inline void set_m_GroupsAllowInteraction_14(bool value)
	{
		___m_GroupsAllowInteraction_14 = value;
	}

	inline static int32_t get_offset_of_m_CurrentIndex_15() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_CurrentIndex_15)); }
	inline int32_t get_m_CurrentIndex_15() const { return ___m_CurrentIndex_15; }
	inline int32_t* get_address_of_m_CurrentIndex_15() { return &___m_CurrentIndex_15; }
	inline void set_m_CurrentIndex_15(int32_t value)
	{
		___m_CurrentIndex_15 = value;
	}

	inline static int32_t get_offset_of_U3CisPointerInsideU3Ek__BackingField_16() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___U3CisPointerInsideU3Ek__BackingField_16)); }
	inline bool get_U3CisPointerInsideU3Ek__BackingField_16() const { return ___U3CisPointerInsideU3Ek__BackingField_16; }
	inline bool* get_address_of_U3CisPointerInsideU3Ek__BackingField_16() { return &___U3CisPointerInsideU3Ek__BackingField_16; }
	inline void set_U3CisPointerInsideU3Ek__BackingField_16(bool value)
	{
		___U3CisPointerInsideU3Ek__BackingField_16 = value;
	}

	inline static int32_t get_offset_of_U3CisPointerDownU3Ek__BackingField_17() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___U3CisPointerDownU3Ek__BackingField_17)); }
	inline bool get_U3CisPointerDownU3Ek__BackingField_17() const { return ___U3CisPointerDownU3Ek__BackingField_17; }
	inline bool* get_address_of_U3CisPointerDownU3Ek__BackingField_17() { return &___U3CisPointerDownU3Ek__BackingField_17; }
	inline void set_U3CisPointerDownU3Ek__BackingField_17(bool value)
	{
		___U3CisPointerDownU3Ek__BackingField_17 = value;
	}

	inline static int32_t get_offset_of_U3ChasSelectionU3Ek__BackingField_18() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___U3ChasSelectionU3Ek__BackingField_18)); }
	inline bool get_U3ChasSelectionU3Ek__BackingField_18() const { return ___U3ChasSelectionU3Ek__BackingField_18; }
	inline bool* get_address_of_U3ChasSelectionU3Ek__BackingField_18() { return &___U3ChasSelectionU3Ek__BackingField_18; }
	inline void set_U3ChasSelectionU3Ek__BackingField_18(bool value)
	{
		___U3ChasSelectionU3Ek__BackingField_18 = value;
	}

	inline static int32_t get_offset_of_m_CanvasGroupCache_19() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A, ___m_CanvasGroupCache_19)); }
	inline List_1_t053DAB6E2110E276A0339D73497193F464BC1F82 * get_m_CanvasGroupCache_19() const { return ___m_CanvasGroupCache_19; }
	inline List_1_t053DAB6E2110E276A0339D73497193F464BC1F82 ** get_address_of_m_CanvasGroupCache_19() { return &___m_CanvasGroupCache_19; }
	inline void set_m_CanvasGroupCache_19(List_1_t053DAB6E2110E276A0339D73497193F464BC1F82 * value)
	{
		___m_CanvasGroupCache_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CanvasGroupCache_19), (void*)value);
	}
};

struct Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A_StaticFields
{
public:
	// UnityEngine.UI.Selectable[] UnityEngine.UI.Selectable::s_Selectables
	SelectableU5BU5D_t98F7C5A863B20CD5DBE49CE288038BA954C83F02* ___s_Selectables_4;
	// System.Int32 UnityEngine.UI.Selectable::s_SelectableCount
	int32_t ___s_SelectableCount_5;

public:
	inline static int32_t get_offset_of_s_Selectables_4() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A_StaticFields, ___s_Selectables_4)); }
	inline SelectableU5BU5D_t98F7C5A863B20CD5DBE49CE288038BA954C83F02* get_s_Selectables_4() const { return ___s_Selectables_4; }
	inline SelectableU5BU5D_t98F7C5A863B20CD5DBE49CE288038BA954C83F02** get_address_of_s_Selectables_4() { return &___s_Selectables_4; }
	inline void set_s_Selectables_4(SelectableU5BU5D_t98F7C5A863B20CD5DBE49CE288038BA954C83F02* value)
	{
		___s_Selectables_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_Selectables_4), (void*)value);
	}

	inline static int32_t get_offset_of_s_SelectableCount_5() { return static_cast<int32_t>(offsetof(Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A_StaticFields, ___s_SelectableCount_5)); }
	inline int32_t get_s_SelectableCount_5() const { return ___s_SelectableCount_5; }
	inline int32_t* get_address_of_s_SelectableCount_5() { return &___s_SelectableCount_5; }
	inline void set_s_SelectableCount_5(int32_t value)
	{
		___s_SelectableCount_5 = value;
	}
};


// UnityStandardAssets.ImageEffects.BlurOptimized
struct BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417  : public PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E
{
public:
	// System.Int32 UnityStandardAssets.ImageEffects.BlurOptimized::downsample
	int32_t ___downsample_7;
	// System.Single UnityStandardAssets.ImageEffects.BlurOptimized::blurSize
	float ___blurSize_8;
	// System.Int32 UnityStandardAssets.ImageEffects.BlurOptimized::blurIterations
	int32_t ___blurIterations_9;
	// UnityStandardAssets.ImageEffects.BlurOptimized/BlurType UnityStandardAssets.ImageEffects.BlurOptimized::blurType
	int32_t ___blurType_10;
	// UnityEngine.Shader UnityStandardAssets.ImageEffects.BlurOptimized::blurShader
	Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___blurShader_11;
	// UnityEngine.Material UnityStandardAssets.ImageEffects.BlurOptimized::blurMaterial
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___blurMaterial_12;

public:
	inline static int32_t get_offset_of_downsample_7() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___downsample_7)); }
	inline int32_t get_downsample_7() const { return ___downsample_7; }
	inline int32_t* get_address_of_downsample_7() { return &___downsample_7; }
	inline void set_downsample_7(int32_t value)
	{
		___downsample_7 = value;
	}

	inline static int32_t get_offset_of_blurSize_8() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___blurSize_8)); }
	inline float get_blurSize_8() const { return ___blurSize_8; }
	inline float* get_address_of_blurSize_8() { return &___blurSize_8; }
	inline void set_blurSize_8(float value)
	{
		___blurSize_8 = value;
	}

	inline static int32_t get_offset_of_blurIterations_9() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___blurIterations_9)); }
	inline int32_t get_blurIterations_9() const { return ___blurIterations_9; }
	inline int32_t* get_address_of_blurIterations_9() { return &___blurIterations_9; }
	inline void set_blurIterations_9(int32_t value)
	{
		___blurIterations_9 = value;
	}

	inline static int32_t get_offset_of_blurType_10() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___blurType_10)); }
	inline int32_t get_blurType_10() const { return ___blurType_10; }
	inline int32_t* get_address_of_blurType_10() { return &___blurType_10; }
	inline void set_blurType_10(int32_t value)
	{
		___blurType_10 = value;
	}

	inline static int32_t get_offset_of_blurShader_11() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___blurShader_11)); }
	inline Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * get_blurShader_11() const { return ___blurShader_11; }
	inline Shader_tE2731FF351B74AB4186897484FB01E000C1160CA ** get_address_of_blurShader_11() { return &___blurShader_11; }
	inline void set_blurShader_11(Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * value)
	{
		___blurShader_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___blurShader_11), (void*)value);
	}

	inline static int32_t get_offset_of_blurMaterial_12() { return static_cast<int32_t>(offsetof(BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417, ___blurMaterial_12)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_blurMaterial_12() const { return ___blurMaterial_12; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_blurMaterial_12() { return &___blurMaterial_12; }
	inline void set_blurMaterial_12(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___blurMaterial_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___blurMaterial_12), (void*)value);
	}
};


// UnityEngine.UI.InputField
struct InputField_t533609195B110760BCFF00B746C87D81969CB005  : public Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A
{
public:
	// UnityEngine.TouchScreenKeyboard UnityEngine.UI.InputField::m_Keyboard
	TouchScreenKeyboard_t2A69F85698E9780470181532D3F2BC903623FD90 * ___m_Keyboard_20;
	// UnityEngine.UI.Text UnityEngine.UI.InputField::m_TextComponent
	Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * ___m_TextComponent_22;
	// UnityEngine.UI.Graphic UnityEngine.UI.InputField::m_Placeholder
	Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * ___m_Placeholder_23;
	// UnityEngine.UI.InputField/ContentType UnityEngine.UI.InputField::m_ContentType
	int32_t ___m_ContentType_24;
	// UnityEngine.UI.InputField/InputType UnityEngine.UI.InputField::m_InputType
	int32_t ___m_InputType_25;
	// System.Char UnityEngine.UI.InputField::m_AsteriskChar
	Il2CppChar ___m_AsteriskChar_26;
	// UnityEngine.TouchScreenKeyboardType UnityEngine.UI.InputField::m_KeyboardType
	int32_t ___m_KeyboardType_27;
	// UnityEngine.UI.InputField/LineType UnityEngine.UI.InputField::m_LineType
	int32_t ___m_LineType_28;
	// System.Boolean UnityEngine.UI.InputField::m_HideMobileInput
	bool ___m_HideMobileInput_29;
	// UnityEngine.UI.InputField/CharacterValidation UnityEngine.UI.InputField::m_CharacterValidation
	int32_t ___m_CharacterValidation_30;
	// System.Int32 UnityEngine.UI.InputField::m_CharacterLimit
	int32_t ___m_CharacterLimit_31;
	// UnityEngine.UI.InputField/SubmitEvent UnityEngine.UI.InputField::m_OnEndEdit
	SubmitEvent_tE1EC12ACD7DE7D57B9ECBBACA05493E226E53E4A * ___m_OnEndEdit_32;
	// UnityEngine.UI.InputField/OnChangeEvent UnityEngine.UI.InputField::m_OnValueChanged
	OnChangeEvent_t6C3C7DD6AEA262BB97AD53B0E669EC7EC19BCC1A * ___m_OnValueChanged_33;
	// UnityEngine.UI.InputField/OnValidateInput UnityEngine.UI.InputField::m_OnValidateInput
	OnValidateInput_t3E857B491A319A5B22F6AD3D02CFD22C1BBFD8D0 * ___m_OnValidateInput_34;
	// UnityEngine.Color UnityEngine.UI.InputField::m_CaretColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_CaretColor_35;
	// System.Boolean UnityEngine.UI.InputField::m_CustomCaretColor
	bool ___m_CustomCaretColor_36;
	// UnityEngine.Color UnityEngine.UI.InputField::m_SelectionColor
	Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___m_SelectionColor_37;
	// System.String UnityEngine.UI.InputField::m_Text
	String_t* ___m_Text_38;
	// System.Single UnityEngine.UI.InputField::m_CaretBlinkRate
	float ___m_CaretBlinkRate_39;
	// System.Int32 UnityEngine.UI.InputField::m_CaretWidth
	int32_t ___m_CaretWidth_40;
	// System.Boolean UnityEngine.UI.InputField::m_ReadOnly
	bool ___m_ReadOnly_41;
	// System.Boolean UnityEngine.UI.InputField::m_ShouldActivateOnSelect
	bool ___m_ShouldActivateOnSelect_42;
	// System.Int32 UnityEngine.UI.InputField::m_CaretPosition
	int32_t ___m_CaretPosition_43;
	// System.Int32 UnityEngine.UI.InputField::m_CaretSelectPosition
	int32_t ___m_CaretSelectPosition_44;
	// UnityEngine.RectTransform UnityEngine.UI.InputField::caretRectTrans
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___caretRectTrans_45;
	// UnityEngine.UIVertex[] UnityEngine.UI.InputField::m_CursorVerts
	UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* ___m_CursorVerts_46;
	// UnityEngine.TextGenerator UnityEngine.UI.InputField::m_InputTextCache
	TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * ___m_InputTextCache_47;
	// UnityEngine.CanvasRenderer UnityEngine.UI.InputField::m_CachedInputRenderer
	CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * ___m_CachedInputRenderer_48;
	// System.Boolean UnityEngine.UI.InputField::m_PreventFontCallback
	bool ___m_PreventFontCallback_49;
	// UnityEngine.Mesh UnityEngine.UI.InputField::m_Mesh
	Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * ___m_Mesh_50;
	// System.Boolean UnityEngine.UI.InputField::m_AllowInput
	bool ___m_AllowInput_51;
	// System.Boolean UnityEngine.UI.InputField::m_ShouldActivateNextUpdate
	bool ___m_ShouldActivateNextUpdate_52;
	// System.Boolean UnityEngine.UI.InputField::m_UpdateDrag
	bool ___m_UpdateDrag_53;
	// System.Boolean UnityEngine.UI.InputField::m_DragPositionOutOfBounds
	bool ___m_DragPositionOutOfBounds_54;
	// System.Boolean UnityEngine.UI.InputField::m_CaretVisible
	bool ___m_CaretVisible_57;
	// UnityEngine.Coroutine UnityEngine.UI.InputField::m_BlinkCoroutine
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___m_BlinkCoroutine_58;
	// System.Single UnityEngine.UI.InputField::m_BlinkStartTime
	float ___m_BlinkStartTime_59;
	// System.Int32 UnityEngine.UI.InputField::m_DrawStart
	int32_t ___m_DrawStart_60;
	// System.Int32 UnityEngine.UI.InputField::m_DrawEnd
	int32_t ___m_DrawEnd_61;
	// UnityEngine.Coroutine UnityEngine.UI.InputField::m_DragCoroutine
	Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * ___m_DragCoroutine_62;
	// System.String UnityEngine.UI.InputField::m_OriginalText
	String_t* ___m_OriginalText_63;
	// System.Boolean UnityEngine.UI.InputField::m_WasCanceled
	bool ___m_WasCanceled_64;
	// System.Boolean UnityEngine.UI.InputField::m_HasDoneFocusTransition
	bool ___m_HasDoneFocusTransition_65;
	// UnityEngine.WaitForSecondsRealtime UnityEngine.UI.InputField::m_WaitForSecondsRealtime
	WaitForSecondsRealtime_t0CF361107C4A9E25E0D4CF2F37732CE785235739 * ___m_WaitForSecondsRealtime_66;
	// System.Boolean UnityEngine.UI.InputField::m_TouchKeyboardAllowsInPlaceEditing
	bool ___m_TouchKeyboardAllowsInPlaceEditing_67;
	// UnityEngine.Event UnityEngine.UI.InputField::m_ProcessingEvent
	Event_t187FF6A6B357447B83EC2064823EE0AEC5263210 * ___m_ProcessingEvent_69;

public:
	inline static int32_t get_offset_of_m_Keyboard_20() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_Keyboard_20)); }
	inline TouchScreenKeyboard_t2A69F85698E9780470181532D3F2BC903623FD90 * get_m_Keyboard_20() const { return ___m_Keyboard_20; }
	inline TouchScreenKeyboard_t2A69F85698E9780470181532D3F2BC903623FD90 ** get_address_of_m_Keyboard_20() { return &___m_Keyboard_20; }
	inline void set_m_Keyboard_20(TouchScreenKeyboard_t2A69F85698E9780470181532D3F2BC903623FD90 * value)
	{
		___m_Keyboard_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Keyboard_20), (void*)value);
	}

	inline static int32_t get_offset_of_m_TextComponent_22() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_TextComponent_22)); }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * get_m_TextComponent_22() const { return ___m_TextComponent_22; }
	inline Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 ** get_address_of_m_TextComponent_22() { return &___m_TextComponent_22; }
	inline void set_m_TextComponent_22(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * value)
	{
		___m_TextComponent_22 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_TextComponent_22), (void*)value);
	}

	inline static int32_t get_offset_of_m_Placeholder_23() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_Placeholder_23)); }
	inline Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * get_m_Placeholder_23() const { return ___m_Placeholder_23; }
	inline Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 ** get_address_of_m_Placeholder_23() { return &___m_Placeholder_23; }
	inline void set_m_Placeholder_23(Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8 * value)
	{
		___m_Placeholder_23 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Placeholder_23), (void*)value);
	}

	inline static int32_t get_offset_of_m_ContentType_24() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_ContentType_24)); }
	inline int32_t get_m_ContentType_24() const { return ___m_ContentType_24; }
	inline int32_t* get_address_of_m_ContentType_24() { return &___m_ContentType_24; }
	inline void set_m_ContentType_24(int32_t value)
	{
		___m_ContentType_24 = value;
	}

	inline static int32_t get_offset_of_m_InputType_25() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_InputType_25)); }
	inline int32_t get_m_InputType_25() const { return ___m_InputType_25; }
	inline int32_t* get_address_of_m_InputType_25() { return &___m_InputType_25; }
	inline void set_m_InputType_25(int32_t value)
	{
		___m_InputType_25 = value;
	}

	inline static int32_t get_offset_of_m_AsteriskChar_26() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_AsteriskChar_26)); }
	inline Il2CppChar get_m_AsteriskChar_26() const { return ___m_AsteriskChar_26; }
	inline Il2CppChar* get_address_of_m_AsteriskChar_26() { return &___m_AsteriskChar_26; }
	inline void set_m_AsteriskChar_26(Il2CppChar value)
	{
		___m_AsteriskChar_26 = value;
	}

	inline static int32_t get_offset_of_m_KeyboardType_27() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_KeyboardType_27)); }
	inline int32_t get_m_KeyboardType_27() const { return ___m_KeyboardType_27; }
	inline int32_t* get_address_of_m_KeyboardType_27() { return &___m_KeyboardType_27; }
	inline void set_m_KeyboardType_27(int32_t value)
	{
		___m_KeyboardType_27 = value;
	}

	inline static int32_t get_offset_of_m_LineType_28() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_LineType_28)); }
	inline int32_t get_m_LineType_28() const { return ___m_LineType_28; }
	inline int32_t* get_address_of_m_LineType_28() { return &___m_LineType_28; }
	inline void set_m_LineType_28(int32_t value)
	{
		___m_LineType_28 = value;
	}

	inline static int32_t get_offset_of_m_HideMobileInput_29() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_HideMobileInput_29)); }
	inline bool get_m_HideMobileInput_29() const { return ___m_HideMobileInput_29; }
	inline bool* get_address_of_m_HideMobileInput_29() { return &___m_HideMobileInput_29; }
	inline void set_m_HideMobileInput_29(bool value)
	{
		___m_HideMobileInput_29 = value;
	}

	inline static int32_t get_offset_of_m_CharacterValidation_30() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CharacterValidation_30)); }
	inline int32_t get_m_CharacterValidation_30() const { return ___m_CharacterValidation_30; }
	inline int32_t* get_address_of_m_CharacterValidation_30() { return &___m_CharacterValidation_30; }
	inline void set_m_CharacterValidation_30(int32_t value)
	{
		___m_CharacterValidation_30 = value;
	}

	inline static int32_t get_offset_of_m_CharacterLimit_31() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CharacterLimit_31)); }
	inline int32_t get_m_CharacterLimit_31() const { return ___m_CharacterLimit_31; }
	inline int32_t* get_address_of_m_CharacterLimit_31() { return &___m_CharacterLimit_31; }
	inline void set_m_CharacterLimit_31(int32_t value)
	{
		___m_CharacterLimit_31 = value;
	}

	inline static int32_t get_offset_of_m_OnEndEdit_32() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_OnEndEdit_32)); }
	inline SubmitEvent_tE1EC12ACD7DE7D57B9ECBBACA05493E226E53E4A * get_m_OnEndEdit_32() const { return ___m_OnEndEdit_32; }
	inline SubmitEvent_tE1EC12ACD7DE7D57B9ECBBACA05493E226E53E4A ** get_address_of_m_OnEndEdit_32() { return &___m_OnEndEdit_32; }
	inline void set_m_OnEndEdit_32(SubmitEvent_tE1EC12ACD7DE7D57B9ECBBACA05493E226E53E4A * value)
	{
		___m_OnEndEdit_32 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnEndEdit_32), (void*)value);
	}

	inline static int32_t get_offset_of_m_OnValueChanged_33() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_OnValueChanged_33)); }
	inline OnChangeEvent_t6C3C7DD6AEA262BB97AD53B0E669EC7EC19BCC1A * get_m_OnValueChanged_33() const { return ___m_OnValueChanged_33; }
	inline OnChangeEvent_t6C3C7DD6AEA262BB97AD53B0E669EC7EC19BCC1A ** get_address_of_m_OnValueChanged_33() { return &___m_OnValueChanged_33; }
	inline void set_m_OnValueChanged_33(OnChangeEvent_t6C3C7DD6AEA262BB97AD53B0E669EC7EC19BCC1A * value)
	{
		___m_OnValueChanged_33 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnValueChanged_33), (void*)value);
	}

	inline static int32_t get_offset_of_m_OnValidateInput_34() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_OnValidateInput_34)); }
	inline OnValidateInput_t3E857B491A319A5B22F6AD3D02CFD22C1BBFD8D0 * get_m_OnValidateInput_34() const { return ___m_OnValidateInput_34; }
	inline OnValidateInput_t3E857B491A319A5B22F6AD3D02CFD22C1BBFD8D0 ** get_address_of_m_OnValidateInput_34() { return &___m_OnValidateInput_34; }
	inline void set_m_OnValidateInput_34(OnValidateInput_t3E857B491A319A5B22F6AD3D02CFD22C1BBFD8D0 * value)
	{
		___m_OnValidateInput_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnValidateInput_34), (void*)value);
	}

	inline static int32_t get_offset_of_m_CaretColor_35() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretColor_35)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_CaretColor_35() const { return ___m_CaretColor_35; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_CaretColor_35() { return &___m_CaretColor_35; }
	inline void set_m_CaretColor_35(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_CaretColor_35 = value;
	}

	inline static int32_t get_offset_of_m_CustomCaretColor_36() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CustomCaretColor_36)); }
	inline bool get_m_CustomCaretColor_36() const { return ___m_CustomCaretColor_36; }
	inline bool* get_address_of_m_CustomCaretColor_36() { return &___m_CustomCaretColor_36; }
	inline void set_m_CustomCaretColor_36(bool value)
	{
		___m_CustomCaretColor_36 = value;
	}

	inline static int32_t get_offset_of_m_SelectionColor_37() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_SelectionColor_37)); }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  get_m_SelectionColor_37() const { return ___m_SelectionColor_37; }
	inline Color_t119BCA590009762C7223FDD3AF9706653AC84ED2 * get_address_of_m_SelectionColor_37() { return &___m_SelectionColor_37; }
	inline void set_m_SelectionColor_37(Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  value)
	{
		___m_SelectionColor_37 = value;
	}

	inline static int32_t get_offset_of_m_Text_38() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_Text_38)); }
	inline String_t* get_m_Text_38() const { return ___m_Text_38; }
	inline String_t** get_address_of_m_Text_38() { return &___m_Text_38; }
	inline void set_m_Text_38(String_t* value)
	{
		___m_Text_38 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Text_38), (void*)value);
	}

	inline static int32_t get_offset_of_m_CaretBlinkRate_39() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretBlinkRate_39)); }
	inline float get_m_CaretBlinkRate_39() const { return ___m_CaretBlinkRate_39; }
	inline float* get_address_of_m_CaretBlinkRate_39() { return &___m_CaretBlinkRate_39; }
	inline void set_m_CaretBlinkRate_39(float value)
	{
		___m_CaretBlinkRate_39 = value;
	}

	inline static int32_t get_offset_of_m_CaretWidth_40() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretWidth_40)); }
	inline int32_t get_m_CaretWidth_40() const { return ___m_CaretWidth_40; }
	inline int32_t* get_address_of_m_CaretWidth_40() { return &___m_CaretWidth_40; }
	inline void set_m_CaretWidth_40(int32_t value)
	{
		___m_CaretWidth_40 = value;
	}

	inline static int32_t get_offset_of_m_ReadOnly_41() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_ReadOnly_41)); }
	inline bool get_m_ReadOnly_41() const { return ___m_ReadOnly_41; }
	inline bool* get_address_of_m_ReadOnly_41() { return &___m_ReadOnly_41; }
	inline void set_m_ReadOnly_41(bool value)
	{
		___m_ReadOnly_41 = value;
	}

	inline static int32_t get_offset_of_m_ShouldActivateOnSelect_42() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_ShouldActivateOnSelect_42)); }
	inline bool get_m_ShouldActivateOnSelect_42() const { return ___m_ShouldActivateOnSelect_42; }
	inline bool* get_address_of_m_ShouldActivateOnSelect_42() { return &___m_ShouldActivateOnSelect_42; }
	inline void set_m_ShouldActivateOnSelect_42(bool value)
	{
		___m_ShouldActivateOnSelect_42 = value;
	}

	inline static int32_t get_offset_of_m_CaretPosition_43() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretPosition_43)); }
	inline int32_t get_m_CaretPosition_43() const { return ___m_CaretPosition_43; }
	inline int32_t* get_address_of_m_CaretPosition_43() { return &___m_CaretPosition_43; }
	inline void set_m_CaretPosition_43(int32_t value)
	{
		___m_CaretPosition_43 = value;
	}

	inline static int32_t get_offset_of_m_CaretSelectPosition_44() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretSelectPosition_44)); }
	inline int32_t get_m_CaretSelectPosition_44() const { return ___m_CaretSelectPosition_44; }
	inline int32_t* get_address_of_m_CaretSelectPosition_44() { return &___m_CaretSelectPosition_44; }
	inline void set_m_CaretSelectPosition_44(int32_t value)
	{
		___m_CaretSelectPosition_44 = value;
	}

	inline static int32_t get_offset_of_caretRectTrans_45() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___caretRectTrans_45)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_caretRectTrans_45() const { return ___caretRectTrans_45; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_caretRectTrans_45() { return &___caretRectTrans_45; }
	inline void set_caretRectTrans_45(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___caretRectTrans_45 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___caretRectTrans_45), (void*)value);
	}

	inline static int32_t get_offset_of_m_CursorVerts_46() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CursorVerts_46)); }
	inline UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* get_m_CursorVerts_46() const { return ___m_CursorVerts_46; }
	inline UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A** get_address_of_m_CursorVerts_46() { return &___m_CursorVerts_46; }
	inline void set_m_CursorVerts_46(UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* value)
	{
		___m_CursorVerts_46 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CursorVerts_46), (void*)value);
	}

	inline static int32_t get_offset_of_m_InputTextCache_47() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_InputTextCache_47)); }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * get_m_InputTextCache_47() const { return ___m_InputTextCache_47; }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 ** get_address_of_m_InputTextCache_47() { return &___m_InputTextCache_47; }
	inline void set_m_InputTextCache_47(TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * value)
	{
		___m_InputTextCache_47 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_InputTextCache_47), (void*)value);
	}

	inline static int32_t get_offset_of_m_CachedInputRenderer_48() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CachedInputRenderer_48)); }
	inline CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * get_m_CachedInputRenderer_48() const { return ___m_CachedInputRenderer_48; }
	inline CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 ** get_address_of_m_CachedInputRenderer_48() { return &___m_CachedInputRenderer_48; }
	inline void set_m_CachedInputRenderer_48(CanvasRenderer_tB4D9C9FE77FD5C9C4546FC022D6E956960BC2B72 * value)
	{
		___m_CachedInputRenderer_48 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_CachedInputRenderer_48), (void*)value);
	}

	inline static int32_t get_offset_of_m_PreventFontCallback_49() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_PreventFontCallback_49)); }
	inline bool get_m_PreventFontCallback_49() const { return ___m_PreventFontCallback_49; }
	inline bool* get_address_of_m_PreventFontCallback_49() { return &___m_PreventFontCallback_49; }
	inline void set_m_PreventFontCallback_49(bool value)
	{
		___m_PreventFontCallback_49 = value;
	}

	inline static int32_t get_offset_of_m_Mesh_50() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_Mesh_50)); }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * get_m_Mesh_50() const { return ___m_Mesh_50; }
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C ** get_address_of_m_Mesh_50() { return &___m_Mesh_50; }
	inline void set_m_Mesh_50(Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * value)
	{
		___m_Mesh_50 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Mesh_50), (void*)value);
	}

	inline static int32_t get_offset_of_m_AllowInput_51() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_AllowInput_51)); }
	inline bool get_m_AllowInput_51() const { return ___m_AllowInput_51; }
	inline bool* get_address_of_m_AllowInput_51() { return &___m_AllowInput_51; }
	inline void set_m_AllowInput_51(bool value)
	{
		___m_AllowInput_51 = value;
	}

	inline static int32_t get_offset_of_m_ShouldActivateNextUpdate_52() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_ShouldActivateNextUpdate_52)); }
	inline bool get_m_ShouldActivateNextUpdate_52() const { return ___m_ShouldActivateNextUpdate_52; }
	inline bool* get_address_of_m_ShouldActivateNextUpdate_52() { return &___m_ShouldActivateNextUpdate_52; }
	inline void set_m_ShouldActivateNextUpdate_52(bool value)
	{
		___m_ShouldActivateNextUpdate_52 = value;
	}

	inline static int32_t get_offset_of_m_UpdateDrag_53() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_UpdateDrag_53)); }
	inline bool get_m_UpdateDrag_53() const { return ___m_UpdateDrag_53; }
	inline bool* get_address_of_m_UpdateDrag_53() { return &___m_UpdateDrag_53; }
	inline void set_m_UpdateDrag_53(bool value)
	{
		___m_UpdateDrag_53 = value;
	}

	inline static int32_t get_offset_of_m_DragPositionOutOfBounds_54() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_DragPositionOutOfBounds_54)); }
	inline bool get_m_DragPositionOutOfBounds_54() const { return ___m_DragPositionOutOfBounds_54; }
	inline bool* get_address_of_m_DragPositionOutOfBounds_54() { return &___m_DragPositionOutOfBounds_54; }
	inline void set_m_DragPositionOutOfBounds_54(bool value)
	{
		___m_DragPositionOutOfBounds_54 = value;
	}

	inline static int32_t get_offset_of_m_CaretVisible_57() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_CaretVisible_57)); }
	inline bool get_m_CaretVisible_57() const { return ___m_CaretVisible_57; }
	inline bool* get_address_of_m_CaretVisible_57() { return &___m_CaretVisible_57; }
	inline void set_m_CaretVisible_57(bool value)
	{
		___m_CaretVisible_57 = value;
	}

	inline static int32_t get_offset_of_m_BlinkCoroutine_58() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_BlinkCoroutine_58)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_m_BlinkCoroutine_58() const { return ___m_BlinkCoroutine_58; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_m_BlinkCoroutine_58() { return &___m_BlinkCoroutine_58; }
	inline void set_m_BlinkCoroutine_58(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___m_BlinkCoroutine_58 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_BlinkCoroutine_58), (void*)value);
	}

	inline static int32_t get_offset_of_m_BlinkStartTime_59() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_BlinkStartTime_59)); }
	inline float get_m_BlinkStartTime_59() const { return ___m_BlinkStartTime_59; }
	inline float* get_address_of_m_BlinkStartTime_59() { return &___m_BlinkStartTime_59; }
	inline void set_m_BlinkStartTime_59(float value)
	{
		___m_BlinkStartTime_59 = value;
	}

	inline static int32_t get_offset_of_m_DrawStart_60() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_DrawStart_60)); }
	inline int32_t get_m_DrawStart_60() const { return ___m_DrawStart_60; }
	inline int32_t* get_address_of_m_DrawStart_60() { return &___m_DrawStart_60; }
	inline void set_m_DrawStart_60(int32_t value)
	{
		___m_DrawStart_60 = value;
	}

	inline static int32_t get_offset_of_m_DrawEnd_61() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_DrawEnd_61)); }
	inline int32_t get_m_DrawEnd_61() const { return ___m_DrawEnd_61; }
	inline int32_t* get_address_of_m_DrawEnd_61() { return &___m_DrawEnd_61; }
	inline void set_m_DrawEnd_61(int32_t value)
	{
		___m_DrawEnd_61 = value;
	}

	inline static int32_t get_offset_of_m_DragCoroutine_62() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_DragCoroutine_62)); }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * get_m_DragCoroutine_62() const { return ___m_DragCoroutine_62; }
	inline Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC ** get_address_of_m_DragCoroutine_62() { return &___m_DragCoroutine_62; }
	inline void set_m_DragCoroutine_62(Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * value)
	{
		___m_DragCoroutine_62 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_DragCoroutine_62), (void*)value);
	}

	inline static int32_t get_offset_of_m_OriginalText_63() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_OriginalText_63)); }
	inline String_t* get_m_OriginalText_63() const { return ___m_OriginalText_63; }
	inline String_t** get_address_of_m_OriginalText_63() { return &___m_OriginalText_63; }
	inline void set_m_OriginalText_63(String_t* value)
	{
		___m_OriginalText_63 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OriginalText_63), (void*)value);
	}

	inline static int32_t get_offset_of_m_WasCanceled_64() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_WasCanceled_64)); }
	inline bool get_m_WasCanceled_64() const { return ___m_WasCanceled_64; }
	inline bool* get_address_of_m_WasCanceled_64() { return &___m_WasCanceled_64; }
	inline void set_m_WasCanceled_64(bool value)
	{
		___m_WasCanceled_64 = value;
	}

	inline static int32_t get_offset_of_m_HasDoneFocusTransition_65() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_HasDoneFocusTransition_65)); }
	inline bool get_m_HasDoneFocusTransition_65() const { return ___m_HasDoneFocusTransition_65; }
	inline bool* get_address_of_m_HasDoneFocusTransition_65() { return &___m_HasDoneFocusTransition_65; }
	inline void set_m_HasDoneFocusTransition_65(bool value)
	{
		___m_HasDoneFocusTransition_65 = value;
	}

	inline static int32_t get_offset_of_m_WaitForSecondsRealtime_66() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_WaitForSecondsRealtime_66)); }
	inline WaitForSecondsRealtime_t0CF361107C4A9E25E0D4CF2F37732CE785235739 * get_m_WaitForSecondsRealtime_66() const { return ___m_WaitForSecondsRealtime_66; }
	inline WaitForSecondsRealtime_t0CF361107C4A9E25E0D4CF2F37732CE785235739 ** get_address_of_m_WaitForSecondsRealtime_66() { return &___m_WaitForSecondsRealtime_66; }
	inline void set_m_WaitForSecondsRealtime_66(WaitForSecondsRealtime_t0CF361107C4A9E25E0D4CF2F37732CE785235739 * value)
	{
		___m_WaitForSecondsRealtime_66 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_WaitForSecondsRealtime_66), (void*)value);
	}

	inline static int32_t get_offset_of_m_TouchKeyboardAllowsInPlaceEditing_67() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_TouchKeyboardAllowsInPlaceEditing_67)); }
	inline bool get_m_TouchKeyboardAllowsInPlaceEditing_67() const { return ___m_TouchKeyboardAllowsInPlaceEditing_67; }
	inline bool* get_address_of_m_TouchKeyboardAllowsInPlaceEditing_67() { return &___m_TouchKeyboardAllowsInPlaceEditing_67; }
	inline void set_m_TouchKeyboardAllowsInPlaceEditing_67(bool value)
	{
		___m_TouchKeyboardAllowsInPlaceEditing_67 = value;
	}

	inline static int32_t get_offset_of_m_ProcessingEvent_69() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005, ___m_ProcessingEvent_69)); }
	inline Event_t187FF6A6B357447B83EC2064823EE0AEC5263210 * get_m_ProcessingEvent_69() const { return ___m_ProcessingEvent_69; }
	inline Event_t187FF6A6B357447B83EC2064823EE0AEC5263210 ** get_address_of_m_ProcessingEvent_69() { return &___m_ProcessingEvent_69; }
	inline void set_m_ProcessingEvent_69(Event_t187FF6A6B357447B83EC2064823EE0AEC5263210 * value)
	{
		___m_ProcessingEvent_69 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_ProcessingEvent_69), (void*)value);
	}
};

struct InputField_t533609195B110760BCFF00B746C87D81969CB005_StaticFields
{
public:
	// System.Char[] UnityEngine.UI.InputField::kSeparators
	CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* ___kSeparators_21;

public:
	inline static int32_t get_offset_of_kSeparators_21() { return static_cast<int32_t>(offsetof(InputField_t533609195B110760BCFF00B746C87D81969CB005_StaticFields, ___kSeparators_21)); }
	inline CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* get_kSeparators_21() const { return ___kSeparators_21; }
	inline CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2** get_address_of_kSeparators_21() { return &___kSeparators_21; }
	inline void set_kSeparators_21(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* value)
	{
		___kSeparators_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___kSeparators_21), (void*)value);
	}
};


// UnityEngine.UI.MaskableGraphic
struct MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F  : public Graphic_tBA2C3EF11D3DAEBB57F6879AB0BB4F8BD40D00D8
{
public:
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculateStencil
	bool ___m_ShouldRecalculateStencil_25;
	// UnityEngine.Material UnityEngine.UI.MaskableGraphic::m_MaskMaterial
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___m_MaskMaterial_26;
	// UnityEngine.UI.RectMask2D UnityEngine.UI.MaskableGraphic::m_ParentMask
	RectMask2D_tF2CF19F2A4FE2D2FFC7E6F7809374757CA2F377B * ___m_ParentMask_27;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_Maskable
	bool ___m_Maskable_28;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IsMaskingGraphic
	bool ___m_IsMaskingGraphic_29;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IncludeForMasking
	bool ___m_IncludeForMasking_30;
	// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent UnityEngine.UI.MaskableGraphic::m_OnCullStateChanged
	CullStateChangedEvent_t6BC3E87DBC04B585798460D55F56B86C23B62FE4 * ___m_OnCullStateChanged_31;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculate
	bool ___m_ShouldRecalculate_32;
	// System.Int32 UnityEngine.UI.MaskableGraphic::m_StencilValue
	int32_t ___m_StencilValue_33;
	// UnityEngine.Vector3[] UnityEngine.UI.MaskableGraphic::m_Corners
	Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* ___m_Corners_34;

public:
	inline static int32_t get_offset_of_m_ShouldRecalculateStencil_25() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_ShouldRecalculateStencil_25)); }
	inline bool get_m_ShouldRecalculateStencil_25() const { return ___m_ShouldRecalculateStencil_25; }
	inline bool* get_address_of_m_ShouldRecalculateStencil_25() { return &___m_ShouldRecalculateStencil_25; }
	inline void set_m_ShouldRecalculateStencil_25(bool value)
	{
		___m_ShouldRecalculateStencil_25 = value;
	}

	inline static int32_t get_offset_of_m_MaskMaterial_26() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_MaskMaterial_26)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_m_MaskMaterial_26() const { return ___m_MaskMaterial_26; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_m_MaskMaterial_26() { return &___m_MaskMaterial_26; }
	inline void set_m_MaskMaterial_26(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___m_MaskMaterial_26 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_MaskMaterial_26), (void*)value);
	}

	inline static int32_t get_offset_of_m_ParentMask_27() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_ParentMask_27)); }
	inline RectMask2D_tF2CF19F2A4FE2D2FFC7E6F7809374757CA2F377B * get_m_ParentMask_27() const { return ___m_ParentMask_27; }
	inline RectMask2D_tF2CF19F2A4FE2D2FFC7E6F7809374757CA2F377B ** get_address_of_m_ParentMask_27() { return &___m_ParentMask_27; }
	inline void set_m_ParentMask_27(RectMask2D_tF2CF19F2A4FE2D2FFC7E6F7809374757CA2F377B * value)
	{
		___m_ParentMask_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_ParentMask_27), (void*)value);
	}

	inline static int32_t get_offset_of_m_Maskable_28() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_Maskable_28)); }
	inline bool get_m_Maskable_28() const { return ___m_Maskable_28; }
	inline bool* get_address_of_m_Maskable_28() { return &___m_Maskable_28; }
	inline void set_m_Maskable_28(bool value)
	{
		___m_Maskable_28 = value;
	}

	inline static int32_t get_offset_of_m_IsMaskingGraphic_29() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_IsMaskingGraphic_29)); }
	inline bool get_m_IsMaskingGraphic_29() const { return ___m_IsMaskingGraphic_29; }
	inline bool* get_address_of_m_IsMaskingGraphic_29() { return &___m_IsMaskingGraphic_29; }
	inline void set_m_IsMaskingGraphic_29(bool value)
	{
		___m_IsMaskingGraphic_29 = value;
	}

	inline static int32_t get_offset_of_m_IncludeForMasking_30() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_IncludeForMasking_30)); }
	inline bool get_m_IncludeForMasking_30() const { return ___m_IncludeForMasking_30; }
	inline bool* get_address_of_m_IncludeForMasking_30() { return &___m_IncludeForMasking_30; }
	inline void set_m_IncludeForMasking_30(bool value)
	{
		___m_IncludeForMasking_30 = value;
	}

	inline static int32_t get_offset_of_m_OnCullStateChanged_31() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_OnCullStateChanged_31)); }
	inline CullStateChangedEvent_t6BC3E87DBC04B585798460D55F56B86C23B62FE4 * get_m_OnCullStateChanged_31() const { return ___m_OnCullStateChanged_31; }
	inline CullStateChangedEvent_t6BC3E87DBC04B585798460D55F56B86C23B62FE4 ** get_address_of_m_OnCullStateChanged_31() { return &___m_OnCullStateChanged_31; }
	inline void set_m_OnCullStateChanged_31(CullStateChangedEvent_t6BC3E87DBC04B585798460D55F56B86C23B62FE4 * value)
	{
		___m_OnCullStateChanged_31 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnCullStateChanged_31), (void*)value);
	}

	inline static int32_t get_offset_of_m_ShouldRecalculate_32() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_ShouldRecalculate_32)); }
	inline bool get_m_ShouldRecalculate_32() const { return ___m_ShouldRecalculate_32; }
	inline bool* get_address_of_m_ShouldRecalculate_32() { return &___m_ShouldRecalculate_32; }
	inline void set_m_ShouldRecalculate_32(bool value)
	{
		___m_ShouldRecalculate_32 = value;
	}

	inline static int32_t get_offset_of_m_StencilValue_33() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_StencilValue_33)); }
	inline int32_t get_m_StencilValue_33() const { return ___m_StencilValue_33; }
	inline int32_t* get_address_of_m_StencilValue_33() { return &___m_StencilValue_33; }
	inline void set_m_StencilValue_33(int32_t value)
	{
		___m_StencilValue_33 = value;
	}

	inline static int32_t get_offset_of_m_Corners_34() { return static_cast<int32_t>(offsetof(MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F, ___m_Corners_34)); }
	inline Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* get_m_Corners_34() const { return ___m_Corners_34; }
	inline Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28** get_address_of_m_Corners_34() { return &___m_Corners_34; }
	inline void set_m_Corners_34(Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* value)
	{
		___m_Corners_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Corners_34), (void*)value);
	}
};


// UnityEngine.UI.Slider
struct Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09  : public Selectable_tAA9065030FE0468018DEC880302F95FEA9C0133A
{
public:
	// UnityEngine.RectTransform UnityEngine.UI.Slider::m_FillRect
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___m_FillRect_20;
	// UnityEngine.RectTransform UnityEngine.UI.Slider::m_HandleRect
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___m_HandleRect_21;
	// UnityEngine.UI.Slider/Direction UnityEngine.UI.Slider::m_Direction
	int32_t ___m_Direction_22;
	// System.Single UnityEngine.UI.Slider::m_MinValue
	float ___m_MinValue_23;
	// System.Single UnityEngine.UI.Slider::m_MaxValue
	float ___m_MaxValue_24;
	// System.Boolean UnityEngine.UI.Slider::m_WholeNumbers
	bool ___m_WholeNumbers_25;
	// System.Single UnityEngine.UI.Slider::m_Value
	float ___m_Value_26;
	// UnityEngine.UI.Slider/SliderEvent UnityEngine.UI.Slider::m_OnValueChanged
	SliderEvent_t64A824F56F80FC8E2F233F0A0FB0821702DF416C * ___m_OnValueChanged_27;
	// UnityEngine.UI.Image UnityEngine.UI.Slider::m_FillImage
	Image_t18FED07D8646917E1C563745518CF3DD57FF0B3E * ___m_FillImage_28;
	// UnityEngine.Transform UnityEngine.UI.Slider::m_FillTransform
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___m_FillTransform_29;
	// UnityEngine.RectTransform UnityEngine.UI.Slider::m_FillContainerRect
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___m_FillContainerRect_30;
	// UnityEngine.Transform UnityEngine.UI.Slider::m_HandleTransform
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___m_HandleTransform_31;
	// UnityEngine.RectTransform UnityEngine.UI.Slider::m_HandleContainerRect
	RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * ___m_HandleContainerRect_32;
	// UnityEngine.Vector2 UnityEngine.UI.Slider::m_Offset
	Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___m_Offset_33;
	// UnityEngine.DrivenRectTransformTracker UnityEngine.UI.Slider::m_Tracker
	DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03  ___m_Tracker_34;
	// System.Boolean UnityEngine.UI.Slider::m_DelayedUpdateVisuals
	bool ___m_DelayedUpdateVisuals_35;

public:
	inline static int32_t get_offset_of_m_FillRect_20() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_FillRect_20)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_m_FillRect_20() const { return ___m_FillRect_20; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_m_FillRect_20() { return &___m_FillRect_20; }
	inline void set_m_FillRect_20(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___m_FillRect_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_FillRect_20), (void*)value);
	}

	inline static int32_t get_offset_of_m_HandleRect_21() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_HandleRect_21)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_m_HandleRect_21() const { return ___m_HandleRect_21; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_m_HandleRect_21() { return &___m_HandleRect_21; }
	inline void set_m_HandleRect_21(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___m_HandleRect_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_HandleRect_21), (void*)value);
	}

	inline static int32_t get_offset_of_m_Direction_22() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_Direction_22)); }
	inline int32_t get_m_Direction_22() const { return ___m_Direction_22; }
	inline int32_t* get_address_of_m_Direction_22() { return &___m_Direction_22; }
	inline void set_m_Direction_22(int32_t value)
	{
		___m_Direction_22 = value;
	}

	inline static int32_t get_offset_of_m_MinValue_23() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_MinValue_23)); }
	inline float get_m_MinValue_23() const { return ___m_MinValue_23; }
	inline float* get_address_of_m_MinValue_23() { return &___m_MinValue_23; }
	inline void set_m_MinValue_23(float value)
	{
		___m_MinValue_23 = value;
	}

	inline static int32_t get_offset_of_m_MaxValue_24() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_MaxValue_24)); }
	inline float get_m_MaxValue_24() const { return ___m_MaxValue_24; }
	inline float* get_address_of_m_MaxValue_24() { return &___m_MaxValue_24; }
	inline void set_m_MaxValue_24(float value)
	{
		___m_MaxValue_24 = value;
	}

	inline static int32_t get_offset_of_m_WholeNumbers_25() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_WholeNumbers_25)); }
	inline bool get_m_WholeNumbers_25() const { return ___m_WholeNumbers_25; }
	inline bool* get_address_of_m_WholeNumbers_25() { return &___m_WholeNumbers_25; }
	inline void set_m_WholeNumbers_25(bool value)
	{
		___m_WholeNumbers_25 = value;
	}

	inline static int32_t get_offset_of_m_Value_26() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_Value_26)); }
	inline float get_m_Value_26() const { return ___m_Value_26; }
	inline float* get_address_of_m_Value_26() { return &___m_Value_26; }
	inline void set_m_Value_26(float value)
	{
		___m_Value_26 = value;
	}

	inline static int32_t get_offset_of_m_OnValueChanged_27() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_OnValueChanged_27)); }
	inline SliderEvent_t64A824F56F80FC8E2F233F0A0FB0821702DF416C * get_m_OnValueChanged_27() const { return ___m_OnValueChanged_27; }
	inline SliderEvent_t64A824F56F80FC8E2F233F0A0FB0821702DF416C ** get_address_of_m_OnValueChanged_27() { return &___m_OnValueChanged_27; }
	inline void set_m_OnValueChanged_27(SliderEvent_t64A824F56F80FC8E2F233F0A0FB0821702DF416C * value)
	{
		___m_OnValueChanged_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_OnValueChanged_27), (void*)value);
	}

	inline static int32_t get_offset_of_m_FillImage_28() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_FillImage_28)); }
	inline Image_t18FED07D8646917E1C563745518CF3DD57FF0B3E * get_m_FillImage_28() const { return ___m_FillImage_28; }
	inline Image_t18FED07D8646917E1C563745518CF3DD57FF0B3E ** get_address_of_m_FillImage_28() { return &___m_FillImage_28; }
	inline void set_m_FillImage_28(Image_t18FED07D8646917E1C563745518CF3DD57FF0B3E * value)
	{
		___m_FillImage_28 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_FillImage_28), (void*)value);
	}

	inline static int32_t get_offset_of_m_FillTransform_29() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_FillTransform_29)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_m_FillTransform_29() const { return ___m_FillTransform_29; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_m_FillTransform_29() { return &___m_FillTransform_29; }
	inline void set_m_FillTransform_29(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___m_FillTransform_29 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_FillTransform_29), (void*)value);
	}

	inline static int32_t get_offset_of_m_FillContainerRect_30() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_FillContainerRect_30)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_m_FillContainerRect_30() const { return ___m_FillContainerRect_30; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_m_FillContainerRect_30() { return &___m_FillContainerRect_30; }
	inline void set_m_FillContainerRect_30(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___m_FillContainerRect_30 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_FillContainerRect_30), (void*)value);
	}

	inline static int32_t get_offset_of_m_HandleTransform_31() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_HandleTransform_31)); }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * get_m_HandleTransform_31() const { return ___m_HandleTransform_31; }
	inline Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA ** get_address_of_m_HandleTransform_31() { return &___m_HandleTransform_31; }
	inline void set_m_HandleTransform_31(Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * value)
	{
		___m_HandleTransform_31 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_HandleTransform_31), (void*)value);
	}

	inline static int32_t get_offset_of_m_HandleContainerRect_32() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_HandleContainerRect_32)); }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * get_m_HandleContainerRect_32() const { return ___m_HandleContainerRect_32; }
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** get_address_of_m_HandleContainerRect_32() { return &___m_HandleContainerRect_32; }
	inline void set_m_HandleContainerRect_32(RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		___m_HandleContainerRect_32 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_HandleContainerRect_32), (void*)value);
	}

	inline static int32_t get_offset_of_m_Offset_33() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_Offset_33)); }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  get_m_Offset_33() const { return ___m_Offset_33; }
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * get_address_of_m_Offset_33() { return &___m_Offset_33; }
	inline void set_m_Offset_33(Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		___m_Offset_33 = value;
	}

	inline static int32_t get_offset_of_m_Tracker_34() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_Tracker_34)); }
	inline DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03  get_m_Tracker_34() const { return ___m_Tracker_34; }
	inline DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03 * get_address_of_m_Tracker_34() { return &___m_Tracker_34; }
	inline void set_m_Tracker_34(DrivenRectTransformTracker_tB8FBBE24EEE9618CA32E4B3CF52F4AD7FDDEBE03  value)
	{
		___m_Tracker_34 = value;
	}

	inline static int32_t get_offset_of_m_DelayedUpdateVisuals_35() { return static_cast<int32_t>(offsetof(Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09, ___m_DelayedUpdateVisuals_35)); }
	inline bool get_m_DelayedUpdateVisuals_35() const { return ___m_DelayedUpdateVisuals_35; }
	inline bool* get_address_of_m_DelayedUpdateVisuals_35() { return &___m_DelayedUpdateVisuals_35; }
	inline void set_m_DelayedUpdateVisuals_35(bool value)
	{
		___m_DelayedUpdateVisuals_35 = value;
	}
};


// UnityEngine.UI.Text
struct Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030  : public MaskableGraphic_tDA46A5925C6A2101217C9F52C855B5C1A36A7A0F
{
public:
	// UnityEngine.UI.FontData UnityEngine.UI.Text::m_FontData
	FontData_t29F4568F4FB8C463AAFE6DD21FA7A812B4FF1494 * ___m_FontData_35;
	// System.String UnityEngine.UI.Text::m_Text
	String_t* ___m_Text_36;
	// UnityEngine.TextGenerator UnityEngine.UI.Text::m_TextCache
	TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * ___m_TextCache_37;
	// UnityEngine.TextGenerator UnityEngine.UI.Text::m_TextCacheForLayout
	TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * ___m_TextCacheForLayout_38;
	// System.Boolean UnityEngine.UI.Text::m_DisableFontTextureRebuiltCallback
	bool ___m_DisableFontTextureRebuiltCallback_40;
	// UnityEngine.UIVertex[] UnityEngine.UI.Text::m_TempVerts
	UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* ___m_TempVerts_41;

public:
	inline static int32_t get_offset_of_m_FontData_35() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_FontData_35)); }
	inline FontData_t29F4568F4FB8C463AAFE6DD21FA7A812B4FF1494 * get_m_FontData_35() const { return ___m_FontData_35; }
	inline FontData_t29F4568F4FB8C463AAFE6DD21FA7A812B4FF1494 ** get_address_of_m_FontData_35() { return &___m_FontData_35; }
	inline void set_m_FontData_35(FontData_t29F4568F4FB8C463AAFE6DD21FA7A812B4FF1494 * value)
	{
		___m_FontData_35 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_FontData_35), (void*)value);
	}

	inline static int32_t get_offset_of_m_Text_36() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_Text_36)); }
	inline String_t* get_m_Text_36() const { return ___m_Text_36; }
	inline String_t** get_address_of_m_Text_36() { return &___m_Text_36; }
	inline void set_m_Text_36(String_t* value)
	{
		___m_Text_36 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_Text_36), (void*)value);
	}

	inline static int32_t get_offset_of_m_TextCache_37() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_TextCache_37)); }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * get_m_TextCache_37() const { return ___m_TextCache_37; }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 ** get_address_of_m_TextCache_37() { return &___m_TextCache_37; }
	inline void set_m_TextCache_37(TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * value)
	{
		___m_TextCache_37 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_TextCache_37), (void*)value);
	}

	inline static int32_t get_offset_of_m_TextCacheForLayout_38() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_TextCacheForLayout_38)); }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * get_m_TextCacheForLayout_38() const { return ___m_TextCacheForLayout_38; }
	inline TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 ** get_address_of_m_TextCacheForLayout_38() { return &___m_TextCacheForLayout_38; }
	inline void set_m_TextCacheForLayout_38(TextGenerator_tD455BE18A64C7DDF854F6DB3CCEBF705121C58A8 * value)
	{
		___m_TextCacheForLayout_38 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_TextCacheForLayout_38), (void*)value);
	}

	inline static int32_t get_offset_of_m_DisableFontTextureRebuiltCallback_40() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_DisableFontTextureRebuiltCallback_40)); }
	inline bool get_m_DisableFontTextureRebuiltCallback_40() const { return ___m_DisableFontTextureRebuiltCallback_40; }
	inline bool* get_address_of_m_DisableFontTextureRebuiltCallback_40() { return &___m_DisableFontTextureRebuiltCallback_40; }
	inline void set_m_DisableFontTextureRebuiltCallback_40(bool value)
	{
		___m_DisableFontTextureRebuiltCallback_40 = value;
	}

	inline static int32_t get_offset_of_m_TempVerts_41() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030, ___m_TempVerts_41)); }
	inline UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* get_m_TempVerts_41() const { return ___m_TempVerts_41; }
	inline UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A** get_address_of_m_TempVerts_41() { return &___m_TempVerts_41; }
	inline void set_m_TempVerts_41(UIVertexU5BU5D_tB560F9F9269864891FCE1677971F603A08AA857A* value)
	{
		___m_TempVerts_41 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_TempVerts_41), (void*)value);
	}
};

struct Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030_StaticFields
{
public:
	// UnityEngine.Material UnityEngine.UI.Text::s_DefaultText
	Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___s_DefaultText_39;

public:
	inline static int32_t get_offset_of_s_DefaultText_39() { return static_cast<int32_t>(offsetof(Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030_StaticFields, ___s_DefaultText_39)); }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * get_s_DefaultText_39() const { return ___s_DefaultText_39; }
	inline Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 ** get_address_of_s_DefaultText_39() { return &___s_DefaultText_39; }
	inline void set_s_DefaultText_39(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * value)
	{
		___s_DefaultText_39 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_DefaultText_39), (void*)value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
// UnityEngine.RectTransform[]
struct RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * m_Items[1];

public:
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// UnityEngine.Vector2[]
struct Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  m_Items[1];

public:
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  value)
	{
		m_Items[index] = value;
	}
};
// System.Delegate[]
struct DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Delegate_t * m_Items[1];

public:
	inline Delegate_t * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Delegate_t ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Delegate_t * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Delegate_t * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Delegate_t ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Delegate_t * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// FilterInfo[]
struct FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  m_Items[1];

public:
	inline FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___U3CdataU3Ek__BackingField_1), (void*)NULL);
	}
	inline FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___U3CdataU3Ek__BackingField_1), (void*)NULL);
	}
};
// ThemeCapsule[]
struct ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * m_Items[1];

public:
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.String[]
struct StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) String_t* m_Items[1];

public:
	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Boolean[]
struct BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) bool m_Items[1];

public:
	inline bool GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline bool* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, bool value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline bool GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline bool* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, bool value)
	{
		m_Items[index] = value;
	}
};
// System.Byte[,,]
struct ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) uint8_t m_Items[1];

public:
	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
	inline uint8_t GetAt(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k) const
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);
		il2cpp_array_size_t kBound = bounds[2].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(k, kBound);

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);
		il2cpp_array_size_t kBound = bounds[2].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(k, kBound);

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k, uint8_t value)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);
		il2cpp_array_size_t kBound = bounds[2].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(k, kBound);

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k) const
	{
		il2cpp_array_size_t jBound = bounds[1].length;
		il2cpp_array_size_t kBound = bounds[2].length;

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k)
	{
		il2cpp_array_size_t jBound = bounds[1].length;
		il2cpp_array_size_t kBound = bounds[2].length;

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j, il2cpp_array_size_t k, uint8_t value)
	{
		il2cpp_array_size_t jBound = bounds[1].length;
		il2cpp_array_size_t kBound = bounds[2].length;

		il2cpp_array_size_t index = (i * jBound + j) * kBound + k;
		m_Items[index] = value;
	}
};
// System.Char[]
struct CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

public:
	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};
// TileGenerator/Storage[,]
struct StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * m_Items[1];

public:
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * GetAt(il2cpp_array_size_t i, il2cpp_array_size_t j) const
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items[index];
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C ** GetAddressAt(il2cpp_array_size_t i, il2cpp_array_size_t j)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t i, il2cpp_array_size_t j, Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * value)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * GetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j) const
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items[index];
	}
	inline Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C ** GetAddressAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j)
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j, Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * value)
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// dataCapsule[,]
struct dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * m_Items[1];

public:
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * GetAt(il2cpp_array_size_t i, il2cpp_array_size_t j) const
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items[index];
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 ** GetAddressAt(il2cpp_array_size_t i, il2cpp_array_size_t j)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t i, il2cpp_array_size_t j, dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * value)
	{
		il2cpp_array_size_t iBound = bounds[0].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(i, iBound);
		il2cpp_array_size_t jBound = bounds[1].length;
		IL2CPP_ARRAY_BOUNDS_CHECK(j, jBound);

		il2cpp_array_size_t index = i * jBound + j;
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * GetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j) const
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items[index];
	}
	inline dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 ** GetAddressAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j)
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t i, il2cpp_array_size_t j, dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * value)
	{
		il2cpp_array_size_t jBound = bounds[1].length;

		il2cpp_array_size_t index = i * jBound + j;
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Object[]
struct ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) RuntimeObject * m_Items[1];

public:
	inline RuntimeObject * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// UnityEngine.GameObject[]
struct GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * m_Items[1];

public:
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// UnityEngine.Mesh[]
struct MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * m_Items[1];

public:
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// UnityEngine.Vector3[]
struct Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  m_Items[1];

public:
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  value)
	{
		m_Items[index] = value;
	}
};
// System.Int32[]
struct Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) int32_t m_Items[1];

public:
	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};


// !!0 UnityEngine.Component::GetComponentInParent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * Component_GetComponentInParent_TisRuntimeObject_m3D5E351D50C60522BD31D282D044F6527C382749_gshared (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method);
// !!0 UnityEngine.GameObject::GetComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * GameObject_GetComponent_TisRuntimeObject_mD4382B2843BA9A61A01A8F9D7B9813D060F9C9CA_gshared (GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * __this, const RuntimeMethod* method);
// System.Void UnityEngine.Events.UnityEvent`1<System.Boolean>::Invoke(!0)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD_gshared (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 * __this, bool ___arg00, const RuntimeMethod* method);
// System.Void UnityEngine.Events.UnityEvent`1<System.Boolean>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F_gshared (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 * __this, const RuntimeMethod* method);
// !!0 UnityEngine.Component::GetComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * Component_GetComponent_TisRuntimeObject_m129DEF8A66683189ED44B21496135824743EF617_gshared (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method);

// System.Void TileGenerator/Storage::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Storage__ctor_mD8200975C990D4D650FC9053B3050CDDDCFE49EC (Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * __this, const RuntimeMethod* method);
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0 (RuntimeObject * __this, const RuntimeMethod* method);
// UnityEngine.Color UnityEngine.Gradient::Evaluate(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  Gradient_Evaluate_m3FAAAA60E7357B84BE2141AFA0207299AFBDBCDB (Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * __this, float ___time0, const RuntimeMethod* method);
// System.Void UnityEngine.Material::SetColor(System.String,UnityEngine.Color)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Material_SetColor_mB91EF8CAC3AB3B39D2535BF9F7FECECF3EC2161C (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, String_t* ___name0, Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  ___value1, const RuntimeMethod* method);
// System.Void TitleManager::SetInitialPos()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_SetInitialPos_m14401A6994BD82846F3EBCC0CB379067E877C7B3 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method);
// System.Collections.IEnumerator TitleManager::Splash()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TitleManager_Splash_m56EACFE976EA0EB81BDE799E4835DABEC0996145 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method);
// UnityEngine.Coroutine UnityEngine.MonoBehaviour::StartCoroutine(System.Collections.IEnumerator)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7 (MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429 * __this, RuntimeObject* ___routine0, const RuntimeMethod* method);
// System.Void TitleManager/<Splash>d__10::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSplashU3Ed__10__ctor_mC61D2FD6A00FB7670AFA8E13968F6CA31DC3C9DE (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method);
// UnityEngine.Vector2 UnityEngine.RectTransform::get_anchoredPosition()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  RectTransform_get_anchoredPosition_mCB2171DBADBC572F354CCFE3ACA19F9506F97907 (RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * __this, const RuntimeMethod* method);
// System.Void TitleManager::UpdatePosition()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_UpdatePosition_mB7D2EB3D703305A3563655D763EB028B48A043C2 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method);
// System.Single UnityEngine.Time::get_time()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Time_get_time_m7863349C8845BBA36629A2B3F8EF1C3BEA350FD8 (const RuntimeMethod* method);
// System.Single UnityEngine.Mathf::PerlinNoise(System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Mathf_PerlinNoise_mA36E513B2931F17ACBF26D928674D3DDEDF5C810 (float ___x0, float ___y1, const RuntimeMethod* method);
// System.Void UnityEngine.Vector2::.ctor(System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0 (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D * __this, float ___x0, float ___y1, const RuntimeMethod* method);
// System.Void UnityEngine.RectTransform::set_anchoredPosition(UnityEngine.Vector2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RectTransform_set_anchoredPosition_m4DD45DB1A97734A1F3A81E5F259638ECAF35962F (RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * __this, Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.MonoBehaviour::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97 (MonoBehaviour_t4A60845CF505405AF8BE8C61CC07F75CADEF6429 * __this, const RuntimeMethod* method);
// System.Void UnityEngine.WaitForSeconds::.ctor(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WaitForSeconds__ctor_m8E4BA3E27AEFFE5B74A815F26FF8AAB99743F559 (WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8 * __this, float ___seconds0, const RuntimeMethod* method);
// System.Single UnityEngine.AnimationCurve::Evaluate(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float AnimationCurve_Evaluate_m51CAA6B1C54B7EF44FE4D74B422C1DA1FA6F8776 (AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * __this, float ___time0, const RuntimeMethod* method);
// System.Single UnityEngine.Time::get_deltaTime()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Time_get_deltaTime_m16F98FC9BA931581236008C288E3B25CBCB7C81E (const RuntimeMethod* method);
// System.Single UnityEngine.Mathf::Min(System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Mathf_Min_mCF9BE0E9CAC9F18D207692BB2DAC7F3E1D4E1CB7 (float ___a0, float ___b1, const RuntimeMethod* method);
// System.Void System.NotSupportedException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33 (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * __this, const RuntimeMethod* method);
// System.Single ToCurve::<TorCurve>g__pinch|0_0(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float ToCurve_U3CTorCurveU3Eg__pinchU7C0_0_mEA74D0C131AE3B369DF372E00565CE287880ACDF (float ___v0, const RuntimeMethod* method);
// System.Single UnityEngine.Mathf::Clamp(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507 (float ___value0, float ___min1, float ___max2, const RuntimeMethod* method);
// System.Boolean System.Single::IsNaN(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Single_IsNaN_m1ACB82FA5DC805F0F5015A1DA6B3DC447C963AFB (float ___f0, const RuntimeMethod* method);
// UnityEngine.Vector3 UnityEngine.Transform::get_position()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294 (Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * __this, const RuntimeMethod* method);
// System.Void TriggerEvents::UpdateFilter()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_UpdateFilter_m4A408AC7F4A7B125B1FBA44A65FB0386DCD7C168 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method);
// System.Void TriggerEvents::UpdateTheme()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_UpdateTheme_mA75DDC40DD3644B576B91D5CD10B6A3F37D836EB (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method);
// System.Int32 FilterInfo::get_pos()
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR int32_t FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline (FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * __this, const RuntimeMethod* method);
// System.Void TriggerEvents::GetEndValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_GetEndValues_mCAFCBCDE98FA5CD4A78A1CA006143AFFD14175DC (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method);
// System.Void TriggerEvents::StablishEvens()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_StablishEvens_mFDD0433E5FB734F55F3ECAB79D5981EDF1A25AB5 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method);
// System.String[] FilterInfo::get_data()
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* FilterInfo_get_data_m87B60A6CD80E309E8DCE4B23E426457E5794D9A3_inline (FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * __this, const RuntimeMethod* method);
// System.Void TriggerEvents::SetFilter(System.Single,System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_SetFilter_mA61B3A21BB33AB9648926BD03D21541C6C807107 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, float ___triggerPos0, StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___args1, const RuntimeMethod* method);
// System.Void ThemeManager::CompleteChange(ThemeCapsule)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThemeManager_CompleteChange_m5CCD0F315E8E4AD0A685F7E0B8CB0635829CEC97 (ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * __this, ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * ___theme0, const RuntimeMethod* method);
// System.Boolean UnityEngine.Object::op_Inequality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1 (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___x0, Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___y1, const RuntimeMethod* method);
// System.Void FilterManager::SetEffect(System.Single,System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FilterManager_SetEffect_mD01BD26DD91D8E329E6DF23EE2334B229E7E3498 (FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * __this, float ___pos0, StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___args1, const RuntimeMethod* method);
// System.Void UnityEngine.Debug::LogError(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogError_m3BCF9B78263152261565DCA9DB7D55F0C391ED29 (RuntimeObject * ___message0, const RuntimeMethod* method);
// System.Void TriggerEvent::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvent__ctor_mC402B913A36C50FB587176AA2C619A1F16555676 (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method);
// System.Delegate System.Delegate::Combine(System.Delegate,System.Delegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Delegate_t * Delegate_Combine_mC25D2F7DECAFBA6D9A2F9EBA8A77063F0658ECF1 (Delegate_t * ___a0, Delegate_t * ___b1, const RuntimeMethod* method);
// System.Delegate System.Delegate::Remove(System.Delegate,System.Delegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Delegate_t * Delegate_Remove_m0B0DB7D1B3AF96B71AFAA72BA0EFE32FBBC2932D (Delegate_t * ___source0, Delegate_t * ___value1, const RuntimeMethod* method);
// System.Void Turret/<EnableAnim>d__20::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnableAnimU3Ed__20__ctor_m6D45F673A5D0150EC311FE20615D1BA383CAE43B (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method);
// System.Void Turret/<DynamicUpdate>d__21::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDynamicUpdateU3Ed__21__ctor_mE361F4E62CDD023393C5A0871ED206E689E83E82 (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method);
// System.Void Turret/<DisableAnim>d__22::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDisableAnimU3Ed__22__ctor_m53A72CE06702DA54224ED45BF94AB16E978F6970 (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method);
// System.Void Turret::SetState(System.Boolean,System.Boolean,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, bool ___state0, bool ___linked1, bool ___discrete2, const RuntimeMethod* method);
// UnityEngine.GameObject UnityEngine.Component::get_gameObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * Component_get_gameObject_m0B0570BA8DDD3CD78A9DB568EA18D7317686603C (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method);
// System.Void UnityEngine.GameObject::SetActive(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04 (GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * __this, bool ___value0, const RuntimeMethod* method);
// UnityEngine.Transform UnityEngine.Component::get_transform()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9 (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method);
// System.Single UnityEngine.Vector3::Distance(UnityEngine.Vector3,UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Vector3_Distance_mE316E10B9B319A5C2A29F86E028740FD528149E7 (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___a0, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___b1, const RuntimeMethod* method);
// System.Void UnityEngine.Vector3::.ctor(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1 (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * __this, float ___x0, float ___y1, float ___z2, const RuntimeMethod* method);
// System.Void UnityEngine.Transform::set_localScale(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556 (Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * __this, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___value0, const RuntimeMethod* method);
// System.Boolean UnityEngine.Object::op_Equality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___x0, Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___y1, const RuntimeMethod* method);
// System.Void UnityEngine.AudioSource::Play()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AudioSource_Play_m0BA206481892AA4AF7DB2900A0B0805076516164 (AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * __this, const RuntimeMethod* method);
// System.Void Turret/<Prepare>d__25::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPrepareU3Ed__25__ctor_mA3DF8E50DA5B02FA49C63ACD4F0594CC048A7EA9 (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method);
// System.Int32 System.String::get_Length()
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR int32_t String_get_Length_mD48C8A16A5CF1914F330DCE82D9BE15C3BEDD018_inline (String_t* __this, const RuntimeMethod* method);
// System.Boolean System.String::Contains(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_Contains_m4488034AF8CB3EEA9A205EB8A1F25D438FF8704B (String_t* __this, String_t* ___value0, const RuntimeMethod* method);
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE (String_t* ___str00, String_t* ___str11, const RuntimeMethod* method);
// System.String[] System.String::Split(System.Char[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* String_Split_m13262358217AD2C119FD1B9733C3C0289D608512 (String_t* __this, CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* ___separator0, const RuntimeMethod* method);
// System.Int32 System.Int32::Parse(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Int32_Parse_m5807B6243415790250FC25168F767C08FC16FDEA (String_t* ___s0, const RuntimeMethod* method);
// System.Char System.String::get_Chars(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_m14308AC3B95F8C1D9F1D1055B116B37D595F1D96 (String_t* __this, int32_t ___index0, const RuntimeMethod* method);
// System.Boolean System.Char::Equals(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Char_Equals_mF5F094BED35D6DE2ACEAE25F6FEF524B8BD9CBAC (Il2CppChar* __this, Il2CppChar ___obj0, const RuntimeMethod* method);
// System.Globalization.CultureInfo System.Globalization.CultureInfo::get_CurrentCulture()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * CultureInfo_get_CurrentCulture_mD86F3D8E5D332FB304F80D9B9CA4DE849C2A6831 (const RuntimeMethod* method);
// System.Void System.Globalization.NumberFormatInfo::set_NumberDecimalSeparator(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NumberFormatInfo_set_NumberDecimalSeparator_m39711750144A776F9D130C0E8044FC9FF813B814 (NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * __this, String_t* ___value0, const RuntimeMethod* method);
// System.Single System.Single::Parse(System.String,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Single_Parse_m341EA42F7782B136FA7335771DA3C6C96AF6BD86 (String_t* ___s0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.Collections.IEnumerator Turret::Prepare(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, bool ___moved0, const RuntimeMethod* method);
// System.Collections.IEnumerator Turret::EnableAnim()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_EnableAnim_mF11E2E7EF78A84A9148B4858F10B68683CF911F6 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method);
// System.Void DropEasing::.ctor(System.Single,System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DropEasing__ctor_mFBAE9DE2B9CDC9AC8B8E6F74A584F47F06BEC37D (DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * __this, float ___elasticity0, float ___gravity1, float ___nMax2, float ___distancing3, const RuntimeMethod* method);
// System.Single DropEasing::GetAnimationEasing(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float DropEasing_GetAnimationEasing_m925F994478219E9FB149BA9374923F351111A630 (DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * __this, float ___startPos0, float ___endPos1, float ___tm2, const RuntimeMethod* method);
// System.Void UnityEngine.Transform::set_localPosition(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transform_set_localPosition_m275F5550DD939F83AFEB5E8D681131172E2E1728 (Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * __this, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___value0, const RuntimeMethod* method);
// !!0 UnityEngine.Component::GetComponentInParent<ManagerDynamicGroups>()
inline ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16 * Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317 (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method)
{
	return ((  ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16 * (*) (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 *, const RuntimeMethod*))Component_GetComponentInParent_TisRuntimeObject_m3D5E351D50C60522BD31D282D044F6527C382749_gshared)(__this, method);
}
// UnityEngine.Vector3 UnityEngine.Vector3::get_zero()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  Vector3_get_zero_m3CDDCAE94581DF3BB16C4B40A100E28E9C6649C2 (const RuntimeMethod* method);
// System.Boolean UnityEngine.Vector3::op_Inequality(UnityEngine.Vector3,UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Vector3_op_Inequality_mFEEAA4C4BF743FB5B8A47FF4967A5E2C73273D6E (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___lhs0, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___rhs1, const RuntimeMethod* method);
// !!0 UnityEngine.GameObject::GetComponent<Turret>()
inline Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * GameObject_GetComponent_TisTurret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E_m233AA4B734625BCD9E3885E6553F89663128EBA1 (GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * __this, const RuntimeMethod* method)
{
	return ((  Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * (*) (GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F *, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_mD4382B2843BA9A61A01A8F9D7B9813D060F9C9CA_gshared)(__this, method);
}
// System.Void UnityEngine.Debug::Log(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708 (RuntimeObject * ___message0, const RuntimeMethod* method);
// System.Globalization.CultureInfo GlobalValues.MainValues::GetCI()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * MainValues_GetCI_m10FCE0EF5A416BED7DB0D0843CAF465C47F7BC2E (const RuntimeMethod* method);
// System.Void UnityEngine.UI.InputField::set_text(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InputField_set_text_m172924B88B50056001C94A68403D06B8A3922602 (InputField_t533609195B110760BCFF00B746C87D81969CB005 * __this, String_t* ___value0, const RuntimeMethod* method);
// System.Int32 UnityEngine.Mathf::Max(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Mathf_Max_mBDE4C6F1883EE3215CD7AE62550B2AC90592BC3F (int32_t ___a0, int32_t ___b1, const RuntimeMethod* method);
// System.String System.Int32::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Int32_ToString_m1863896DE712BF97C031D55B12E1583F1982DC02 (int32_t* __this, const RuntimeMethod* method);
// System.String System.Single::ToString(System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Single_ToString_m578EAE7D490B9ACEF7116E4E824DC2F1E8F25A2F (float* __this, RuntimeObject* ___provider0, const RuntimeMethod* method);
// System.String System.String::Format(System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA3AC3FE7B23D97F3A5BAA082D25B0E01B341A865 (String_t* ___format0, ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* ___args1, const RuntimeMethod* method);
// System.Void UnityEngine.Animator::set_speed(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Animator_set_speed_mEA558D196D84684744A642A56AFBF22F16448813 (Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * __this, float ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.Animator::Play(System.String,System.Int32,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50 (Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * __this, String_t* ___stateName0, int32_t ___layer1, float ___normalizedTime2, const RuntimeMethod* method);
// System.Void UnityEngine.Behaviour::set_enabled(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B (Behaviour_tBDC7E9C3C898AD8348891B82D3E345801D920CA8 * __this, bool ___value0, const RuntimeMethod* method);
// System.Single UnityEngine.Mathf::Lerp(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Mathf_Lerp_m9A74C5A0C37D0CDF45EE66E7774D12A9B93B1364 (float ___a0, float ___b1, float ___t2, const RuntimeMethod* method);
// System.Single UnityEngine.Mathf::InverseLerp(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31 (float ___a0, float ___b1, float ___value2, const RuntimeMethod* method);
// System.String System.Single::ToString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Single_ToString_m211B5E14B0C60667C56838D5C3788CFA58670DDE (float* __this, String_t* ___format0, const RuntimeMethod* method);
// System.String System.Byte::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Byte_ToString_m461A53F95948CC32D6646704F994C1F38DD8B263 (uint8_t* __this, const RuntimeMethod* method);
// System.Byte System.Byte::Parse(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t Byte_Parse_mD38B319DF8B00D5AD555EB9601B470D8C202D286 (String_t* ___s0, const RuntimeMethod* method);
// System.Boolean System.String::op_Inequality(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Inequality_m0BD184A74F453A72376E81CC6CAEE2556B80493E (String_t* ___a0, String_t* ___b1, const RuntimeMethod* method);
// System.Void UnityEngine.Events.UnityEvent`1<System.Boolean>::Invoke(!0)
inline void UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 * __this, bool ___arg00, const RuntimeMethod* method)
{
	((  void (*) (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 *, bool, const RuntimeMethod*))UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD_gshared)(__this, ___arg00, method);
}
// System.Void UnityEngine.Events.UnityEvent`1<System.Boolean>::.ctor()
inline void UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 * __this, const RuntimeMethod* method)
{
	((  void (*) (UnityEvent_1_tE1EF042798523847EEBB2A12FA37C4003C1B1299 *, const RuntimeMethod*))UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F_gshared)(__this, method);
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckSupport(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, bool ___needDepth0, const RuntimeMethod* method);
// UnityEngine.Material UnityStandardAssets.ImageEffects.PostEffectsBase::CheckShaderAndCreateMaterial(UnityEngine.Shader,UnityEngine.Material)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * PostEffectsBase_CheckShaderAndCreateMaterial_m1515D02A58527017FACB2B6AC601B5E67B65C865 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___s0, Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___m2Create1, const RuntimeMethod* method);
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::ReportAutoDisable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_ReportAutoDisable_m165D995703D197C631C0575759D87F6A86871E8F (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method);
// System.Boolean UnityEngine.Object::op_Implicit(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534 (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___exists0, const RuntimeMethod* method);
// System.Void UnityEngine.Object::DestroyImmediate(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_DestroyImmediate_mF6F4415EF22249D6E650FAA40E403283F19B7446 (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * ___obj0, const RuntimeMethod* method);
// System.Void UnityEngine.Graphics::Blit(UnityEngine.Texture,UnityEngine.RenderTexture)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Graphics_Blit_mB042EC04307A5617038DA4210DE7BA4B3E529113 (Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4 * ___source0, RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___dest1, const RuntimeMethod* method);
// System.Void UnityEngine.Vector4::.ctor(System.Single,System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Vector4__ctor_m545458525879607A5392A10B175D0C19B2BC715D (Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E * __this, float ___x0, float ___y1, float ___z2, float ___w3, const RuntimeMethod* method);
// System.Void UnityEngine.Material::SetVector(System.String,UnityEngine.Vector4)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Material_SetVector_m6FC2CC4EBE6C45D48D8B9164148A0CB3124335EC (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, String_t* ___name0, Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  ___value1, const RuntimeMethod* method);
// System.Void UnityEngine.Texture::set_filterMode(UnityEngine.FilterMode)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Texture_set_filterMode_mB9AC927A527EFE95771B9B438E2CFB9EDA84AF01 (Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4 * __this, int32_t ___value0, const RuntimeMethod* method);
// UnityEngine.RenderTextureFormat UnityEngine.RenderTexture::get_format()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t RenderTexture_get_format_mC500BCC10B2A6D6808645B505DB510056516D1FF (RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * __this, const RuntimeMethod* method);
// UnityEngine.RenderTexture UnityEngine.RenderTexture::GetTemporary(System.Int32,System.Int32,System.Int32,UnityEngine.RenderTextureFormat)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * RenderTexture_GetTemporary_m6E0EF85D2DEC0626DE5BB5D008A659F1CD66D9F8 (int32_t ___width0, int32_t ___height1, int32_t ___depthBuffer2, int32_t ___format3, const RuntimeMethod* method);
// System.Void UnityEngine.Graphics::Blit(UnityEngine.Texture,UnityEngine.RenderTexture,UnityEngine.Material,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Graphics_Blit_m9614A3F7FBE034123F456D0294946BDE9E4F78D8 (Texture_t387FE83BB848001FD06B14707AEA6D5A0F6A95F4 * ___source0, RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___dest1, Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___mat2, int32_t ___pass3, const RuntimeMethod* method);
// System.Void UnityEngine.RenderTexture::ReleaseTemporary(UnityEngine.RenderTexture)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RenderTexture_ReleaseTemporary_mFBA6F18138965049AA901D62A0080B1A087A38EA (RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___temp0, const RuntimeMethod* method);
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase__ctor_mFF71D7C532E4111A8313CD86EB9AAD9D869341B7 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method);
// System.Boolean UnityEngine.Shader::get_isSupported()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D (Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * __this, const RuntimeMethod* method);
// UnityEngine.Shader UnityEngine.Material::get_shader()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * Material_get_shader_m9CEDCA4D97D42588C6B827400E364E4A8EC55FF0 (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, const RuntimeMethod* method);
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::NotSupported()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method);
// System.String System.String::Concat(System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m232E857CA5107EA6AC52E7DD7018716C021F237B (StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___values0, const RuntimeMethod* method);
// System.Void UnityEngine.Material::.ctor(UnityEngine.Shader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Material__ctor_m81E76B5C1316004F25D4FE9CEC0E78A7428DABA8 (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___shader0, const RuntimeMethod* method);
// System.Void UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_set_hideFlags_mB0B45A19A5871EF407D7B09E0EB76003496BA4F0 (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 * __this, int32_t ___value0, const RuntimeMethod* method);
// System.String System.String::Concat(System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_mF4626905368D6558695A823466A1AF65EADB9923 (String_t* ___str00, String_t* ___str11, String_t* ___str22, const RuntimeMethod* method);
// System.Void UnityEngine.Debug::LogWarning(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogWarning_m37338644DC81F640CCDFEAE35A223F0E965F0568 (RuntimeObject * ___message0, const RuntimeMethod* method);
// System.Boolean UnityEngine.SystemInfo::SupportsRenderTextureFormat(UnityEngine.RenderTextureFormat)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SystemInfo_SupportsRenderTextureFormat_m74D259714A97501D28951CA48298D9F0AE3B5907 (int32_t ___format0, const RuntimeMethod* method);
// System.Int32 UnityEngine.SystemInfo::get_graphicsShaderLevel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t SystemInfo_get_graphicsShaderLevel_m04540C22D983AE52CBCC6E1026D16F0C548248EB (const RuntimeMethod* method);
// System.Boolean UnityEngine.SystemInfo::get_supportsComputeShaders()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SystemInfo_get_supportsComputeShaders_m257AEF98322259041D3358B801FD6F34DB13013F (const RuntimeMethod* method);
// System.Boolean UnityEngine.SystemInfo::get_supportsImageEffects()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SystemInfo_get_supportsImageEffects_m5606438D404910FADC9C50DC29E0649E49B08267 (const RuntimeMethod* method);
// System.Boolean UnityEngine.SystemInfo::get_supportsRenderTextures()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SystemInfo_get_supportsRenderTextures_m52A011F59EDA92779E44D4F49785DC46E2E7F04A (const RuntimeMethod* method);
// !!0 UnityEngine.Component::GetComponent<UnityEngine.Camera>()
inline Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * Component_GetComponent_TisCamera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_mB090F51A34716700C0F4F1B08F9330C6F503DB9E (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 * __this, const RuntimeMethod* method)
{
	return ((  Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * (*) (Component_t05064EF382ABCAF4B8C94F8A350EA85184C26621 *, const RuntimeMethod*))Component_GetComponent_TisRuntimeObject_m129DEF8A66683189ED44B21496135824743EF617_gshared)(__this, method);
}
// UnityEngine.DepthTextureMode UnityEngine.Camera::get_depthTextureMode()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Camera_get_depthTextureMode_m157C12D349137B72F27061C027E6954EC65D54AD (Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * __this, const RuntimeMethod* method);
// System.Void UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Camera_set_depthTextureMode_mBD8E259A3E29C4A5AC1FA8898700789B43264D2C (Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * __this, int32_t ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.RenderTexture::set_active(UnityEngine.RenderTexture)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RenderTexture_set_active_m992E25C701DEFC8042B31022EA45F02A787A84F1 (RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.GL::PushMatrix()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_PushMatrix_mE47A23F3A906899E88AC525FFE2C3C2BD834DFF9 (const RuntimeMethod* method);
// System.Void UnityEngine.GL::LoadOrtho()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_LoadOrtho_m6139139E4CFF2CA0CD0DF91D4B578D13E253DD9C (const RuntimeMethod* method);
// System.Boolean UnityEngine.Material::SetPass(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Material_SetPass_m4BE0A8FCBF158C83522AA2F69118A2FE33683918 (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, int32_t ___pass0, const RuntimeMethod* method);
// System.Void UnityEngine.GL::Begin(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_Begin_m9A48BD6A2DA850D54250EF638DF5EC61F83E293C (int32_t ___mode0, const RuntimeMethod* method);
// System.Void UnityEngine.GL::TexCoord2(System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF (float ___x0, float ___y1, const RuntimeMethod* method);
// System.Void UnityEngine.GL::Vertex3(System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E (float ___x0, float ___y1, float ___z2, const RuntimeMethod* method);
// System.Void UnityEngine.GL::End()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_End_m7EDEB843BD9F7E00BD838FDE074B4688C55C0755 (const RuntimeMethod* method);
// System.Int32 UnityEngine.Material::get_passCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Material_get_passCount_m790A357C17FB4D829C479652B1B65BC15F73FBB1 (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * __this, const RuntimeMethod* method);
// System.Void UnityEngine.GL::PopMatrix()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GL_PopMatrix_mCAA6BC17D97358A4BC329E789AF2CA26C1204112 (const RuntimeMethod* method);
// System.Boolean UnityStandardAssets.ImageEffects.Quads::HasMeshes()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Quads_HasMeshes_m9433FC7263B72715F2F731A51D7171F27FBB7534 (const RuntimeMethod* method);
// System.Int32 UnityEngine.Mathf::CeilToInt(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Mathf_CeilToInt_m0230CCC7CC9266F18125D9425C38A25D1CA4275B (float ___f0, const RuntimeMethod* method);
// System.Int32 UnityEngine.Mathf::Clamp(System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Mathf_Clamp_mE1EA15D719BF2F632741D42DF96F0BC797A20389 (int32_t ___value0, int32_t ___min1, int32_t ___max2, const RuntimeMethod* method);
// System.Int32 UnityEngine.Mathf::FloorToInt(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Mathf_FloorToInt_m0C42B64571CE92A738AD7BB82388CE12FBE7457C (float ___f0, const RuntimeMethod* method);
// UnityEngine.Mesh UnityStandardAssets.ImageEffects.Quads::GetMesh(System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * Quads_GetMesh_m9DC064F2E9D529232EE11D952C8F81AB52108327 (int32_t ___triCount0, int32_t ___triOffset1, int32_t ___totalWidth2, int32_t ___totalHeight3, const RuntimeMethod* method);
// System.Void UnityEngine.Mesh::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Mesh__ctor_m3AEBC82AB71D4F9498F6E254174BEBA8372834B4 (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * __this, const RuntimeMethod* method);
// System.Void UnityEngine.Mesh::set_vertices(UnityEngine.Vector3[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Mesh_set_vertices_mC1406AE08BC3495F3B0E29B53BACC9FD7BA685C6 (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * __this, Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.Mesh::set_triangles(System.Int32[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Mesh_set_triangles_m143A1C262BADCFACE43587EBA2CDC6EBEB5DFAED (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * __this, Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.Mesh::set_uv(UnityEngine.Vector2[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Mesh_set_uv_m56E4B52315669FBDA89DC9C550AC89EEE8A4E7C8 (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * __this, Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* ___value0, const RuntimeMethod* method);
// System.Void UnityEngine.Mesh::set_uv2(UnityEngine.Vector2[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Mesh_set_uv2_m8D37F9622B68D4CEA7FCF96BE4F8E442155DB038 (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * __this, Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* ___value0, const RuntimeMethod* method);
// UnityEngine.Vector3 UnityEngine.Input::get_mousePosition()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  Input_get_mousePosition_m1F6706785983B41FE8D5CBB81B5F15F68EBD9A53 (const RuntimeMethod* method);
// UnityEngine.Camera UnityEngine.Camera::get_main()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * Camera_get_main_m9256A9F84F92D7ED73F3E6C4E2694030AD8B61FA (const RuntimeMethod* method);
// UnityEngine.Vector3 utils::GetMouseWorldPostionWithZ(UnityEngine.Vector3,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  utils_GetMouseWorldPostionWithZ_m7AF047B5BD23F1F6101028D23D35A8C3F08B1CA3 (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___screenPosition0, Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * ___worldCamera1, const RuntimeMethod* method);
// UnityEngine.Vector3 UnityEngine.Camera::ScreenToWorldPoint(UnityEngine.Vector3)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  Camera_ScreenToWorldPoint_m179BB999DC97A251D0892B39C98F3FACDF0617C5 (Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * __this, Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___position0, const RuntimeMethod* method);
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// TileGenerator/Storage TileGenerator/Storage::Copy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * Storage_Copy_m3D85F7FD361F61C41BF2AA19B813066F8508C665 (Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Storage_Copy_m3D85F7FD361F61C41BF2AA19B813066F8508C665_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// return new Storage
		// {
		//     Tile = Tile,
		//     Enemy = Enemy
		// };
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_0 = (Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C *)il2cpp_codegen_object_new(Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C_il2cpp_TypeInfo_var);
		Storage__ctor_mD8200975C990D4D650FC9053B3050CDDDCFE49EC(L_0, /*hidden argument*/NULL);
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_1 = L_0;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_2 = __this->get_Tile_0();
		NullCheck(L_1);
		L_1->set_Tile_0(L_2);
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_3 = L_1;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_4 = __this->get_Enemy_1();
		NullCheck(L_3);
		L_3->set_Enemy_1(L_4);
		return L_3;
	}
}
// System.Void TileGenerator/Storage::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Storage__ctor_mD8200975C990D4D650FC9053B3050CDDDCFE49EC (Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TileObjDefinitions::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TileObjDefinitions__ctor_m4C510764BF3B8C75E1C266F9FD1B11E6EF1DCAAE (TileObjDefinitions_t73AF1AC1C87EE78EE03E95AC0945588D8BFE9690 * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TileSet::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TileSet__ctor_m1AF76D206C86CA298639556999F734064C68AB78 (TileSet_t0CA169C8C8CE2EEDA8D0147C04C877A1B553E1FB * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TitleManager::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_Start_m746C036ACDCB7D0C3313B4FBE3FB5B80C1D1451B (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TitleManager_Start_m746C036ACDCB7D0C3313B4FBE3FB5B80C1D1451B_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// titleMaterial.SetColor("_Color", fade.Evaluate(0f));
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_0 = __this->get_titleMaterial_9();
		Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * L_1 = __this->get_fade_8();
		NullCheck(L_1);
		Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  L_2 = Gradient_Evaluate_m3FAAAA60E7357B84BE2141AFA0207299AFBDBCDB(L_1, (0.0f), /*hidden argument*/NULL);
		NullCheck(L_0);
		Material_SetColor_mB91EF8CAC3AB3B39D2535BF9F7FECECF3EC2161C(L_0, _stringLiteral36BDCAB142B91EE6C030073C24B3B2A5605ED74A, L_2, /*hidden argument*/NULL);
		// SetInitialPos();
		TitleManager_SetInitialPos_m14401A6994BD82846F3EBCC0CB379067E877C7B3(__this, /*hidden argument*/NULL);
		// StartCoroutine(Splash());
		RuntimeObject* L_3 = TitleManager_Splash_m56EACFE976EA0EB81BDE799E4835DABEC0996145(__this, /*hidden argument*/NULL);
		MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(__this, L_3, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Collections.IEnumerator TitleManager::Splash()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TitleManager_Splash_m56EACFE976EA0EB81BDE799E4835DABEC0996145 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TitleManager_Splash_m56EACFE976EA0EB81BDE799E4835DABEC0996145_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * L_0 = (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A *)il2cpp_codegen_object_new(U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A_il2cpp_TypeInfo_var);
		U3CSplashU3Ed__10__ctor_mC61D2FD6A00FB7670AFA8E13968F6CA31DC3C9DE(L_0, 0, /*hidden argument*/NULL);
		U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * L_1 = L_0;
		NullCheck(L_1);
		L_1->set_U3CU3E4__this_2(__this);
		return L_1;
	}
}
// System.Void TitleManager::SetInitialPos()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_SetInitialPos_m14401A6994BD82846F3EBCC0CB379067E877C7B3 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TitleManager_SetInitialPos_m14401A6994BD82846F3EBCC0CB379067E877C7B3_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		// originalPos = new Vector2[letter.Length];
		RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* L_0 = __this->get_letter_11();
		NullCheck(L_0);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_1 = (Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)SZArrayNew(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6_il2cpp_TypeInfo_var, (uint32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length)))));
		__this->set_originalPos_12(L_1);
		// for (int i = 0; i < letter.Length; i++)
		V_0 = 0;
		goto IL_0034;
	}

IL_0017:
	{
		// originalPos[i] = letter[i].anchoredPosition;
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_2 = __this->get_originalPos_12();
		int32_t L_3 = V_0;
		RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* L_4 = __this->get_letter_11();
		int32_t L_5 = V_0;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_7);
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_8 = RectTransform_get_anchoredPosition_mCB2171DBADBC572F354CCFE3ACA19F9506F97907(L_7, /*hidden argument*/NULL);
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_3), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_8);
		// for (int i = 0; i < letter.Length; i++)
		int32_t L_9 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_9, (int32_t)1));
	}

IL_0034:
	{
		// for (int i = 0; i < letter.Length; i++)
		int32_t L_10 = V_0;
		RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* L_11 = __this->get_letter_11();
		NullCheck(L_11);
		if ((((int32_t)L_10) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_11)->max_length)))))))
		{
			goto IL_0017;
		}
	}
	{
		// }
		return;
	}
}
// System.Void TitleManager::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_Update_m498670A46AC1E997DEDCBD4761D7BA493EC3D0D9 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	{
		// UpdatePosition();
		TitleManager_UpdatePosition_mB7D2EB3D703305A3563655D763EB028B48A043C2(__this, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TitleManager::UpdatePosition()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager_UpdatePosition_mB7D2EB3D703305A3563655D763EB028B48A043C2 (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TitleManager_UpdatePosition_mB7D2EB3D703305A3563655D763EB028B48A043C2_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		// for (int i = 0; i < letter.Length; i++)
		V_0 = 0;
		goto IL_008d;
	}

IL_0007:
	{
		// letter[i].anchoredPosition = new Vector2(originalPos[i].x + (Mathf.PerlinNoise((float)i * distanceMultiplier, Time.time) * 2f - 1f) * strength, originalPos[i].y + (Mathf.PerlinNoise(Time.time, (float)i * distanceMultiplier) * 2f - 1f) * strength);
		RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* L_0 = __this->get_letter_11();
		int32_t L_1 = V_0;
		NullCheck(L_0);
		int32_t L_2 = L_1;
		RectTransform_t285CBD8775B25174B75164F10618F8B9728E1B20 * L_3 = (L_0)->GetAt(static_cast<il2cpp_array_size_t>(L_2));
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_4 = __this->get_originalPos_12();
		int32_t L_5 = V_0;
		NullCheck(L_4);
		float L_6 = ((L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)))->get_x_0();
		int32_t L_7 = V_0;
		float L_8 = __this->get_distanceMultiplier_4();
		float L_9 = Time_get_time_m7863349C8845BBA36629A2B3F8EF1C3BEA350FD8(/*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_10 = Mathf_PerlinNoise_mA36E513B2931F17ACBF26D928674D3DDEDF5C810(((float)il2cpp_codegen_multiply((float)(((float)((float)L_7))), (float)L_8)), L_9, /*hidden argument*/NULL);
		float L_11 = __this->get_strength_5();
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_12 = __this->get_originalPos_12();
		int32_t L_13 = V_0;
		NullCheck(L_12);
		float L_14 = ((L_12)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_13)))->get_y_1();
		float L_15 = Time_get_time_m7863349C8845BBA36629A2B3F8EF1C3BEA350FD8(/*hidden argument*/NULL);
		int32_t L_16 = V_0;
		float L_17 = __this->get_distanceMultiplier_4();
		float L_18 = Mathf_PerlinNoise_mA36E513B2931F17ACBF26D928674D3DDEDF5C810(L_15, ((float)il2cpp_codegen_multiply((float)(((float)((float)L_16))), (float)L_17)), /*hidden argument*/NULL);
		float L_19 = __this->get_strength_5();
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_20;
		memset((&L_20), 0, sizeof(L_20));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_20), ((float)il2cpp_codegen_add((float)L_6, (float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_multiply((float)L_10, (float)(2.0f))), (float)(1.0f))), (float)L_11)))), ((float)il2cpp_codegen_add((float)L_14, (float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_multiply((float)L_18, (float)(2.0f))), (float)(1.0f))), (float)L_19)))), /*hidden argument*/NULL);
		NullCheck(L_3);
		RectTransform_set_anchoredPosition_m4DD45DB1A97734A1F3A81E5F259638ECAF35962F(L_3, L_20, /*hidden argument*/NULL);
		// for (int i = 0; i < letter.Length; i++)
		int32_t L_21 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_21, (int32_t)1));
	}

IL_008d:
	{
		// for (int i = 0; i < letter.Length; i++)
		int32_t L_22 = V_0;
		RectTransformU5BU5D_tCB394094C26CC66A640A1A788BA3E9012CE22C41* L_23 = __this->get_letter_11();
		NullCheck(L_23);
		if ((((int32_t)L_22) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_23)->max_length)))))))
		{
			goto IL_0007;
		}
	}
	{
		// }
		return;
	}
}
// System.Void TitleManager::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TitleManager__ctor_m28A9FA29B88D5DD9FE824FF9E7C281016C77660F (TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * __this, const RuntimeMethod* method)
{
	{
		// public float distanceMultiplier = 1f;
		__this->set_distanceMultiplier_4((1.0f));
		// public float strength = 1f;
		__this->set_strength_5((1.0f));
		// public float speed = 1f;
		__this->set_speed_6((1.0f));
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TitleManager/<Splash>d__10::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSplashU3Ed__10__ctor_mC61D2FD6A00FB7670AFA8E13968F6CA31DC3C9DE (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->set_U3CU3E1__state_0(L_0);
		return;
	}
}
// System.Void TitleManager/<Splash>d__10::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSplashU3Ed__10_System_IDisposable_Dispose_m8E09E403EEE434B4D62A673B27C06B89DABF07E8 (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean TitleManager/<Splash>d__10::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CSplashU3Ed__10_MoveNext_mC2BE16266169BF005684AC9B2E2CC698DC8BF098 (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CSplashU3Ed__10_MoveNext_mC2BE16266169BF005684AC9B2E2CC698DC8BF098_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * V_1 = NULL;
	float V_2 = 0.0f;
	{
		int32_t L_0 = __this->get_U3CU3E1__state_0();
		V_0 = L_0;
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_1 = __this->get_U3CU3E4__this_2();
		V_1 = L_1;
		int32_t L_2 = V_0;
		switch (L_2)
		{
			case 0:
			{
				goto IL_0022;
			}
			case 1:
			{
				goto IL_0042;
			}
			case 2:
			{
				goto IL_00f9;
			}
		}
	}
	{
		return (bool)0;
	}

IL_0022:
	{
		__this->set_U3CU3E1__state_0((-1));
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8 * L_3 = (WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8 *)il2cpp_codegen_object_new(WaitForSeconds_t3E9E78D3BB53F03F96C7F28BA9B9086CD1A5F4E8_il2cpp_TypeInfo_var);
		WaitForSeconds__ctor_m8E4BA3E27AEFFE5B74A815F26FF8AAB99743F559(L_3, (1.0f), /*hidden argument*/NULL);
		__this->set_U3CU3E2__current_1(L_3);
		__this->set_U3CU3E1__state_0(1);
		return (bool)1;
	}

IL_0042:
	{
		__this->set_U3CU3E1__state_0((-1));
		// float final = (strength = 7.5f);
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_4 = V_1;
		float L_5 = (7.5f);
		V_2 = L_5;
		NullCheck(L_4);
		L_4->set_strength_5(L_5);
		float L_6 = V_2;
		__this->set_U3CfinalU3E5__2_3(L_6);
		// strength += fallOff.Evaluate(0f);
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_7 = V_1;
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_8 = V_1;
		NullCheck(L_8);
		float L_9 = L_8->get_strength_5();
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_10 = V_1;
		NullCheck(L_10);
		AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * L_11 = L_10->get_fallOff_7();
		NullCheck(L_11);
		float L_12 = AnimationCurve_Evaluate_m51CAA6B1C54B7EF44FE4D74B422C1DA1FA6F8776(L_11, (0.0f), /*hidden argument*/NULL);
		NullCheck(L_7);
		L_7->set_strength_5(((float)il2cpp_codegen_add((float)L_9, (float)L_12)));
		// float timer = 0f;
		__this->set_U3CtimerU3E5__3_4((0.0f));
		goto IL_0100;
	}

IL_0087:
	{
		// strength = final + fallOff.Evaluate(timer);
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_13 = V_1;
		float L_14 = __this->get_U3CfinalU3E5__2_3();
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_15 = V_1;
		NullCheck(L_15);
		AnimationCurve_tD2F265379583AAF1BF8D84F1BB8DB12980FA504C * L_16 = L_15->get_fallOff_7();
		float L_17 = __this->get_U3CtimerU3E5__3_4();
		NullCheck(L_16);
		float L_18 = AnimationCurve_Evaluate_m51CAA6B1C54B7EF44FE4D74B422C1DA1FA6F8776(L_16, L_17, /*hidden argument*/NULL);
		NullCheck(L_13);
		L_13->set_strength_5(((float)il2cpp_codegen_add((float)L_14, (float)L_18)));
		// titleMaterial.SetColor("_Color", fade.Evaluate(timer));
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_19 = V_1;
		NullCheck(L_19);
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_20 = L_19->get_titleMaterial_9();
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_21 = V_1;
		NullCheck(L_21);
		Gradient_t35A694DDA1066524440E325E582B01E33DE66A3A * L_22 = L_21->get_fade_8();
		float L_23 = __this->get_U3CtimerU3E5__3_4();
		NullCheck(L_22);
		Color_t119BCA590009762C7223FDD3AF9706653AC84ED2  L_24 = Gradient_Evaluate_m3FAAAA60E7357B84BE2141AFA0207299AFBDBCDB(L_22, L_23, /*hidden argument*/NULL);
		NullCheck(L_20);
		Material_SetColor_mB91EF8CAC3AB3B39D2535BF9F7FECECF3EC2161C(L_20, _stringLiteral36BDCAB142B91EE6C030073C24B3B2A5605ED74A, L_24, /*hidden argument*/NULL);
		// timer = Mathf.Min(1f, timer + Time.deltaTime * speed);
		float L_25 = __this->get_U3CtimerU3E5__3_4();
		float L_26 = Time_get_deltaTime_m16F98FC9BA931581236008C288E3B25CBCB7C81E(/*hidden argument*/NULL);
		TitleManager_t73E528A56ACA0ADCD879E6398A32E64647BE4C3C * L_27 = V_1;
		NullCheck(L_27);
		float L_28 = L_27->get_speed_6();
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_29 = Mathf_Min_mCF9BE0E9CAC9F18D207692BB2DAC7F3E1D4E1CB7((1.0f), ((float)il2cpp_codegen_add((float)L_25, (float)((float)il2cpp_codegen_multiply((float)L_26, (float)L_28)))), /*hidden argument*/NULL);
		__this->set_U3CtimerU3E5__3_4(L_29);
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(2);
		return (bool)1;
	}

IL_00f9:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_0100:
	{
		// while (timer <= 1f)
		float L_30 = __this->get_U3CtimerU3E5__3_4();
		if ((((float)L_30) <= ((float)(1.0f))))
		{
			goto IL_0087;
		}
	}
	{
		// }
		return (bool)0;
	}
}
// System.Object TitleManager/<Splash>d__10::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CSplashU3Ed__10_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m87F3C17854627761DD3ADA864E618AC734DBBE93 (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
// System.Void TitleManager/<Splash>d__10::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSplashU3Ed__10_System_Collections_IEnumerator_Reset_mE742A8E16320906B9DD53A24A2AC778BE34BFE75 (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CSplashU3Ed__10_System_Collections_IEnumerator_Reset_mE742A8E16320906B9DD53A24A2AC778BE34BFE75_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * L_0 = (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 *)il2cpp_codegen_object_new(NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var);
		NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33(L_0, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, U3CSplashU3Ed__10_System_Collections_IEnumerator_Reset_mE742A8E16320906B9DD53A24A2AC778BE34BFE75_RuntimeMethod_var);
	}
}
// System.Object TitleManager/<Splash>d__10::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CSplashU3Ed__10_System_Collections_IEnumerator_get_Current_m8265F14A73795870143AAB7E00044AFFB5895083 (U3CSplashU3Ed__10_tE6EA24A1A31F78CF38A599BE8D72DA284267634A * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Single ToCurve::TorCurve(System.Single,System.Single,System.Single,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float ToCurve_TorCurve_mAADFC7D79B120DCB8BB000A9C80FEB30535A4085 (float ___x0, float ___a1, float ___b2, float ___c3, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (ToCurve_TorCurve_mAADFC7D79B120DCB8BB000A9C80FEB30535A4085_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	float V_0 = 0.0f;
	float V_1 = 0.0f;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	float V_5 = 0.0f;
	float V_6 = 0.0f;
	float V_7 = 0.0f;
	float V_8 = 0.0f;
	float G_B6_0 = 0.0f;
	{
		// c = pinch(c);
		float L_0 = ___c3;
		float L_1 = ToCurve_U3CTorCurveU3Eg__pinchU7C0_0_mEA74D0C131AE3B369DF372E00565CE287880ACDF(L_0, /*hidden argument*/NULL);
		___c3 = L_1;
		// x = Mathf.Clamp(x, 0f, 1f);
		float L_2 = ___x0;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_3 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(L_2, (0.0f), (1.0f), /*hidden argument*/NULL);
		___x0 = L_3;
		// float num = Mathf.Exp(a);
		float L_4 = ___a1;
		float L_5 = expf(L_4);
		V_0 = L_5;
		// float num2 = 1f / num;
		float L_6 = V_0;
		V_1 = ((float)((float)(1.0f)/(float)L_6));
		// float num3 = Mathf.Clamp(b, 0f, 1f);
		float L_7 = ___b2;
		float L_8 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(L_7, (0.0f), (1.0f), /*hidden argument*/NULL);
		V_2 = L_8;
		// float num4 = c;
		float L_9 = ___c3;
		V_3 = L_9;
		// float num5 = 1E-05f;
		V_4 = (1.0E-05f);
		// float num6 = 0f;
		V_5 = (0.0f);
		// float num7 = 0f;
		V_6 = (0.0f);
		// float num8 = 0f;
		V_7 = (0.0f);
		// float num9 = 0f;
		V_8 = (0.0f);
		// if (x < num3)
		float L_10 = ___x0;
		float L_11 = V_2;
		if ((!(((float)L_10) < ((float)L_11))))
		{
			goto IL_00c1;
		}
	}
	{
		// num7 = num3 * x / (x + num * (num3 - x) + num5);
		float L_12 = V_2;
		float L_13 = ___x0;
		float L_14 = ___x0;
		float L_15 = V_0;
		float L_16 = V_2;
		float L_17 = ___x0;
		float L_18 = V_4;
		V_6 = ((float)((float)((float)il2cpp_codegen_multiply((float)L_12, (float)L_13))/(float)((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_add((float)L_14, (float)((float)il2cpp_codegen_multiply((float)L_15, (float)((float)il2cpp_codegen_subtract((float)L_16, (float)L_17)))))), (float)L_18))));
		// num8 = num3 - Mathf.Pow(1f / (num3 + num5), num2 - 1f) * Mathf.Pow(Mathf.Abs(x - num3), num2);
		float L_19 = V_2;
		float L_20 = V_2;
		float L_21 = V_4;
		float L_22 = V_1;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_23 = powf(((float)((float)(1.0f)/(float)((float)il2cpp_codegen_add((float)L_20, (float)L_21)))), ((float)il2cpp_codegen_subtract((float)L_22, (float)(1.0f))));
		float L_24 = ___x0;
		float L_25 = V_2;
		float L_26 = fabsf(((float)il2cpp_codegen_subtract((float)L_24, (float)L_25)));
		float L_27 = V_1;
		float L_28 = powf(L_26, L_27);
		V_7 = ((float)il2cpp_codegen_subtract((float)L_19, (float)((float)il2cpp_codegen_multiply((float)L_23, (float)L_28))));
		// num9 = Mathf.Pow(1f / (num3 + num5), num - 1f) * Mathf.Pow(x, num);
		float L_29 = V_2;
		float L_30 = V_4;
		float L_31 = V_0;
		float L_32 = powf(((float)((float)(1.0f)/(float)((float)il2cpp_codegen_add((float)L_29, (float)L_30)))), ((float)il2cpp_codegen_subtract((float)L_31, (float)(1.0f))));
		float L_33 = ___x0;
		float L_34 = V_0;
		float L_35 = powf(L_33, L_34);
		V_8 = ((float)il2cpp_codegen_multiply((float)L_32, (float)L_35));
		// }
		goto IL_014a;
	}

IL_00c1:
	{
		// num7 = (1f - num3) * (x - 1f) / (1f - x - num * (num3 - x) + num5) + 1f;
		float L_36 = V_2;
		float L_37 = ___x0;
		float L_38 = ___x0;
		float L_39 = V_0;
		float L_40 = V_2;
		float L_41 = ___x0;
		float L_42 = V_4;
		V_6 = ((float)il2cpp_codegen_add((float)((float)((float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_36)), (float)((float)il2cpp_codegen_subtract((float)L_37, (float)(1.0f)))))/(float)((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_38)), (float)((float)il2cpp_codegen_multiply((float)L_39, (float)((float)il2cpp_codegen_subtract((float)L_40, (float)L_41)))))), (float)L_42)))), (float)(1.0f)));
		// num8 = Mathf.Pow(1f / (1f - num3 + num5), num2 - 1f) * Mathf.Pow(Mathf.Abs(x - num3), num2) + num3;
		float L_43 = V_2;
		float L_44 = V_4;
		float L_45 = V_1;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_46 = powf(((float)((float)(1.0f)/(float)((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_43)), (float)L_44)))), ((float)il2cpp_codegen_subtract((float)L_45, (float)(1.0f))));
		float L_47 = ___x0;
		float L_48 = V_2;
		float L_49 = fabsf(((float)il2cpp_codegen_subtract((float)L_47, (float)L_48)));
		float L_50 = V_1;
		float L_51 = powf(L_49, L_50);
		float L_52 = V_2;
		V_7 = ((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_multiply((float)L_46, (float)L_51)), (float)L_52));
		// num9 = 1f - Mathf.Pow(1f / (1f - num3 + num5), num - 1f) * Mathf.Pow(1f - x, num);
		float L_53 = V_2;
		float L_54 = V_4;
		float L_55 = V_0;
		float L_56 = powf(((float)((float)(1.0f)/(float)((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_53)), (float)L_54)))), ((float)il2cpp_codegen_subtract((float)L_55, (float)(1.0f))));
		float L_57 = ___x0;
		float L_58 = V_0;
		float L_59 = powf(((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_57)), L_58);
		V_8 = ((float)il2cpp_codegen_subtract((float)(1.0f), (float)((float)il2cpp_codegen_multiply((float)L_56, (float)L_59))));
	}

IL_014a:
	{
		// num6 = ((!(num4 <= 0f)) ? (num4 * num9 + (1f - num4) * num7) : ((0f - num4) * num8 + (1f + num4) * num7));
		float L_60 = V_3;
		if ((!(((float)L_60) <= ((float)(0.0f)))))
		{
			goto IL_0169;
		}
	}
	{
		float L_61 = V_3;
		float L_62 = V_7;
		float L_63 = V_3;
		float L_64 = V_6;
		G_B6_0 = ((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(0.0f), (float)L_61)), (float)L_62)), (float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_add((float)(1.0f), (float)L_63)), (float)L_64))));
		goto IL_0178;
	}

IL_0169:
	{
		float L_65 = V_3;
		float L_66 = V_8;
		float L_67 = V_3;
		float L_68 = V_6;
		G_B6_0 = ((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_multiply((float)L_65, (float)L_66)), (float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(1.0f), (float)L_67)), (float)L_68))));
	}

IL_0178:
	{
		V_5 = G_B6_0;
		// if (float.IsNaN(num6))
		float L_69 = V_5;
		bool L_70 = Single_IsNaN_m1ACB82FA5DC805F0F5015A1DA6B3DC447C963AFB(L_69, /*hidden argument*/NULL);
		if (!L_70)
		{
			goto IL_0189;
		}
	}
	{
		// return 0f;
		return (0.0f);
	}

IL_0189:
	{
		// return num6;
		float L_71 = V_5;
		return L_71;
	}
}
// System.Void ToCurve::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ToCurve__ctor_m85BE19F14FF68D8889DA312CF2C02ECC9A3EB712 (ToCurve_tAB4A5F3DEC05BF77F8BB3D954E7AA27A07E3057C * __this, const RuntimeMethod* method)
{
	{
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
// System.Single ToCurve::<TorCurve>g__pinch|0_0(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float ToCurve_U3CTorCurveU3Eg__pinchU7C0_0_mEA74D0C131AE3B369DF372E00565CE287880ACDF (float ___v0, const RuntimeMethod* method)
{
	{
		// if (v < 0.5f)
		float L_0 = ___v0;
		if ((!(((float)L_0) < ((float)(0.5f)))))
		{
			goto IL_0012;
		}
	}
	{
		// return (0f - v) * v;
		float L_1 = ___v0;
		float L_2 = ___v0;
		return ((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(0.0f), (float)L_1)), (float)L_2));
	}

IL_0012:
	{
		// return v * v;
		float L_3 = ___v0;
		float L_4 = ___v0;
		return ((float)il2cpp_codegen_multiply((float)L_3, (float)L_4));
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Transforms::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Transforms__ctor_m9F64BD092A35CBF161098B360AE2C418733643A2 (Transforms_tED61D70CB5AF90302FF4A1610E3650405343DC12 * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, int32_t ___group0, bool ___value1, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(int32_t, int32_t);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_method_pointer(((RuntimeDelegate*)__this)->method));

	// Native function invocation
	il2cppPInvokeFunc(___group0, static_cast<int32_t>(___value1));

}
// System.Void TriggerEvent::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvent__ctor_mC402B913A36C50FB587176AA2C619A1F16555676 (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	__this->set_method_ptr_0(il2cpp_codegen_get_method_pointer((RuntimeMethod*)___method1));
	__this->set_method_3(___method1);
	__this->set_m_target_2(___object0);
}
// System.Void TriggerEvent::Invoke(System.Int32,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvent_Invoke_mA2CA8FE1AB8A6AAFDC97CAC4E89D6F25F3DC0FDB (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, int32_t ___group0, bool ___value1, const RuntimeMethod* method)
{
	DelegateU5BU5D_tDFCDEE2A6322F96C0FE49AF47E9ADB8C4B294E86* delegateArrayToInvoke = __this->get_delegates_11();
	Delegate_t** delegatesToInvoke;
	il2cpp_array_size_t length;
	if (delegateArrayToInvoke != NULL)
	{
		length = delegateArrayToInvoke->max_length;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(delegateArrayToInvoke->GetAddressAtUnchecked(0));
	}
	else
	{
		length = 1;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(&__this);
	}

	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Delegate_t* currentDelegate = delegatesToInvoke[i];
		Il2CppMethodPointer targetMethodPointer = currentDelegate->get_method_ptr_0();
		RuntimeObject* targetThis = currentDelegate->get_m_target_2();
		RuntimeMethod* targetMethod = (RuntimeMethod*)(currentDelegate->get_method_3());
		if (!il2cpp_codegen_method_is_virtual(targetMethod))
		{
			il2cpp_codegen_raise_execution_engine_exception_if_method_is_not_found(targetMethod);
		}
		bool ___methodIsStatic = MethodIsStatic(targetMethod);
		int ___parameterCount = il2cpp_codegen_method_parameter_count(targetMethod);
		if (___methodIsStatic)
		{
			if (___parameterCount == 2)
			{
				// open
				typedef void (*FunctionPointerType) (int32_t, bool, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(___group0, ___value1, targetMethod);
			}
			else
			{
				// closed
				typedef void (*FunctionPointerType) (void*, int32_t, bool, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(targetThis, ___group0, ___value1, targetMethod);
			}
		}
		else
		{
			// closed
			if (targetThis != NULL && il2cpp_codegen_method_is_virtual(targetMethod) && !il2cpp_codegen_object_is_of_sealed_type(targetThis) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						GenericInterfaceActionInvoker2< int32_t, bool >::Invoke(targetMethod, targetThis, ___group0, ___value1);
					else
						GenericVirtActionInvoker2< int32_t, bool >::Invoke(targetMethod, targetThis, ___group0, ___value1);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						InterfaceActionInvoker2< int32_t, bool >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), targetThis, ___group0, ___value1);
					else
						VirtActionInvoker2< int32_t, bool >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), targetThis, ___group0, ___value1);
				}
			}
			else
			{
				if (targetThis == NULL && il2cpp_codegen_class_is_value_type(il2cpp_codegen_method_get_declaring_type(targetMethod)))
				{
					typedef void (*FunctionPointerType) (RuntimeObject*, bool, const RuntimeMethod*);
					((FunctionPointerType)targetMethodPointer)((reinterpret_cast<RuntimeObject*>(&___group0) - 1), ___value1, targetMethod);
				}
				typedef void (*FunctionPointerType) (void*, int32_t, bool, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(targetThis, ___group0, ___value1, targetMethod);
			}
		}
	}
}
// System.IAsyncResult TriggerEvent::BeginInvoke(System.Int32,System.Boolean,System.AsyncCallback,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TriggerEvent_BeginInvoke_mD6985FFE7689FC09247EE44E164245BA0C81FF62 (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, int32_t ___group0, bool ___value1, AsyncCallback_t3F3DA3BEDAEE81DD1D24125DF8EB30E85EE14DA4 * ___callback2, RuntimeObject * ___object3, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TriggerEvent_BeginInvoke_mD6985FFE7689FC09247EE44E164245BA0C81FF62_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	void *__d_args[3] = {0};
	__d_args[0] = Box(Int32_t585191389E07734F19F3156FF88FB3EF4800D102_il2cpp_TypeInfo_var, &___group0);
	__d_args[1] = Box(Boolean_tB53F6830F670160873277339AA58F15CAED4399C_il2cpp_TypeInfo_var, &___value1);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___callback2, (RuntimeObject*)___object3);
}
// System.Void TriggerEvent::EndInvoke(System.IAsyncResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvent_EndInvoke_mDFC4F427426430F06077EF9DB27DF5ED0F11255C (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * __this, RuntimeObject* ___result0, const RuntimeMethod* method)
{
	il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___result0, 0);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TriggerEvents::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_Start_m3FFF3A75CDBBA1176D4A65E62691BF511CE39E92 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TriggerEvents_Start_m3FFF3A75CDBBA1176D4A65E62691BF511CE39E92_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// ballPos = MainValues.ball;
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_0 = ((MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields*)il2cpp_codegen_static_fields_for(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var))->get_ball_2();
		__this->set_ballPos_7(L_0);
		// }
		return;
	}
}
// System.Void TriggerEvents::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_Update_mE8D0BB9E27671F73A389B1FF7FA9AA702B77950E (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	{
		// if ((float)nextFilterPos < ballPos.position.z && !noFilters)
		int32_t L_0 = __this->get_nextFilterPos_8();
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_1 = __this->get_ballPos_7();
		NullCheck(L_1);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_2 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_1, /*hidden argument*/NULL);
		float L_3 = L_2.get_z_4();
		if ((!(((float)(((float)((float)L_0)))) < ((float)L_3))))
		{
			goto IL_0027;
		}
	}
	{
		bool L_4 = __this->get_noFilters_13();
		if (L_4)
		{
			goto IL_0027;
		}
	}
	{
		// UpdateFilter();
		TriggerEvents_UpdateFilter_m4A408AC7F4A7B125B1FBA44A65FB0386DCD7C168(__this, /*hidden argument*/NULL);
	}

IL_0027:
	{
		// if ((float)nextThemePos < ballPos.position.z && !noThemes)
		int32_t L_5 = __this->get_nextThemePos_9();
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_6 = __this->get_ballPos_7();
		NullCheck(L_6);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_7 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_6, /*hidden argument*/NULL);
		float L_8 = L_7.get_z_4();
		if ((!(((float)(((float)((float)L_5)))) < ((float)L_8))))
		{
			goto IL_004e;
		}
	}
	{
		bool L_9 = __this->get_noThemes_12();
		if (L_9)
		{
			goto IL_004e;
		}
	}
	{
		// UpdateTheme();
		TriggerEvents_UpdateTheme_mA75DDC40DD3644B576B91D5CD10B6A3F37D836EB(__this, /*hidden argument*/NULL);
	}

IL_004e:
	{
		// }
		return;
	}
}
// System.Void TriggerEvents::GetEndValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_GetEndValues_mCAFCBCDE98FA5CD4A78A1CA006143AFFD14175DC (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* V_0 = NULL;
	int32_t V_1 = 0;
	FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  V_2;
	memset((&V_2), 0, sizeof(V_2));
	ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* V_3 = NULL;
	int32_t V_4 = 0;
	ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * V_5 = NULL;
	{
		// FilterInfo[] array = filters;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_0 = __this->get_filters_5();
		V_0 = L_0;
		// for (int i = 0; i < array.Length; i++)
		V_1 = 0;
		goto IL_0033;
	}

IL_000b:
	{
		// FilterInfo filterInfo = array[i];
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_1 = V_0;
		int32_t L_2 = V_1;
		NullCheck(L_1);
		int32_t L_3 = L_2;
		FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68  L_4 = (L_1)->GetAt(static_cast<il2cpp_array_size_t>(L_3));
		V_2 = L_4;
		// if (filterInfo.pos > endFilterPos)
		int32_t L_5 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)(&V_2), /*hidden argument*/NULL);
		int32_t L_6 = __this->get_endFilterPos_10();
		if ((((int32_t)L_5) <= ((int32_t)L_6)))
		{
			goto IL_002f;
		}
	}
	{
		// endFilterPos = filterInfo.pos;
		int32_t L_7 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)(&V_2), /*hidden argument*/NULL);
		__this->set_endFilterPos_10(L_7);
	}

IL_002f:
	{
		// for (int i = 0; i < array.Length; i++)
		int32_t L_8 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_8, (int32_t)1));
	}

IL_0033:
	{
		// for (int i = 0; i < array.Length; i++)
		int32_t L_9 = V_1;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_10 = V_0;
		NullCheck(L_10);
		if ((((int32_t)L_9) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_10)->max_length)))))))
		{
			goto IL_000b;
		}
	}
	{
		// ThemeCapsule[] array2 = themes;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_11 = __this->get_themes_6();
		// foreach (ThemeCapsule themeCapsule in array2)
		V_3 = L_11;
		V_4 = 0;
		goto IL_006d;
	}

IL_0045:
	{
		// foreach (ThemeCapsule themeCapsule in array2)
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_12 = V_3;
		int32_t L_13 = V_4;
		NullCheck(L_12);
		int32_t L_14 = L_13;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_15 = (L_12)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		V_5 = L_15;
		// if (themeCapsule.Tile > endThemePos)
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_16 = V_5;
		NullCheck(L_16);
		int32_t L_17 = L_16->get_Tile_1();
		int32_t L_18 = __this->get_endThemePos_11();
		if ((((int32_t)L_17) <= ((int32_t)L_18)))
		{
			goto IL_0067;
		}
	}
	{
		// endThemePos = themeCapsule.Tile;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_19 = V_5;
		NullCheck(L_19);
		int32_t L_20 = L_19->get_Tile_1();
		__this->set_endThemePos_11(L_20);
	}

IL_0067:
	{
		int32_t L_21 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add((int32_t)L_21, (int32_t)1));
	}

IL_006d:
	{
		// foreach (ThemeCapsule themeCapsule in array2)
		int32_t L_22 = V_4;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_23 = V_3;
		NullCheck(L_23);
		if ((((int32_t)L_22) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_23)->max_length)))))))
		{
			goto IL_0045;
		}
	}
	{
		// }
		return;
	}
}
// System.Void TriggerEvents::SetValues(FilterInfo[],ThemeCapsule[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_SetValues_mEC75A462D59D751640EC0F04E2E6E36C57877334 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* ___filters0, ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* ___themes1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TriggerEvents_SetValues_mEC75A462D59D751640EC0F04E2E6E36C57877334_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// this.filters = filters;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_0 = ___filters0;
		__this->set_filters_5(L_0);
		// this.themes = themes;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_1 = ___themes1;
		__this->set_themes_6(L_1);
		// ballPos = MainValues.ball;
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_2 = ((MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields*)il2cpp_codegen_static_fields_for(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var))->get_ball_2();
		__this->set_ballPos_7(L_2);
		// GetEndValues();
		TriggerEvents_GetEndValues_mCAFCBCDE98FA5CD4A78A1CA006143AFFD14175DC(__this, /*hidden argument*/NULL);
		// StablishEvens();
		TriggerEvents_StablishEvens_mFDD0433E5FB734F55F3ECAB79D5981EDF1A25AB5(__this, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TriggerEvents::Restart()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_Restart_m10F22D2913410AFBD90E1666464939257B9FE698 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	{
		// nextFilterPos = int.MinValue;
		__this->set_nextFilterPos_8(((int32_t)-2147483648LL));
		// nextThemePos = int.MinValue;
		__this->set_nextThemePos_9(((int32_t)-2147483648LL));
		// noFilters = false;
		__this->set_noFilters_13((bool)0);
		// noThemes = false;
		__this->set_noThemes_12((bool)0);
		// StablishEvens();
		TriggerEvents_StablishEvens_mFDD0433E5FB734F55F3ECAB79D5981EDF1A25AB5(__this, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TriggerEvents::StablishEvens()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_StablishEvens_mFDD0433E5FB734F55F3ECAB79D5981EDF1A25AB5 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	{
		goto IL_0008;
	}

IL_0002:
	{
		// UpdateFilter();
		TriggerEvents_UpdateFilter_m4A408AC7F4A7B125B1FBA44A65FB0386DCD7C168(__this, /*hidden argument*/NULL);
	}

IL_0008:
	{
		// while ((float)nextFilterPos < ballPos.position.z && !noFilters)
		int32_t L_0 = __this->get_nextFilterPos_8();
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_1 = __this->get_ballPos_7();
		NullCheck(L_1);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_2 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_1, /*hidden argument*/NULL);
		float L_3 = L_2.get_z_4();
		if ((!(((float)(((float)((float)L_0)))) < ((float)L_3))))
		{
			goto IL_0031;
		}
	}
	{
		bool L_4 = __this->get_noFilters_13();
		if (!L_4)
		{
			goto IL_0002;
		}
	}
	{
		goto IL_0031;
	}

IL_002b:
	{
		// UpdateTheme();
		TriggerEvents_UpdateTheme_mA75DDC40DD3644B576B91D5CD10B6A3F37D836EB(__this, /*hidden argument*/NULL);
	}

IL_0031:
	{
		// while ((float)nextThemePos < ballPos.position.z && !noThemes)
		int32_t L_5 = __this->get_nextThemePos_9();
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_6 = __this->get_ballPos_7();
		NullCheck(L_6);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_7 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_6, /*hidden argument*/NULL);
		float L_8 = L_7.get_z_4();
		if ((!(((float)(((float)((float)L_5)))) < ((float)L_8))))
		{
			goto IL_0052;
		}
	}
	{
		bool L_9 = __this->get_noThemes_12();
		if (!L_9)
		{
			goto IL_002b;
		}
	}

IL_0052:
	{
		// }
		return;
	}
}
// System.Void TriggerEvents::UpdateFilter()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_UpdateFilter_m4A408AC7F4A7B125B1FBA44A65FB0386DCD7C168 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		// if (filters == null)
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_0 = __this->get_filters_5();
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		// noFilters = true;
		__this->set_noFilters_13((bool)1);
		// return;
		return;
	}

IL_0010:
	{
		// if (filters.Length < 1)
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_1 = __this->get_filters_5();
		NullCheck(L_1);
		if ((((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))) >= ((int32_t)1)))
		{
			goto IL_0022;
		}
	}
	{
		// noFilters = true;
		__this->set_noFilters_13((bool)1);
	}

IL_0022:
	{
		// int num = 0;
		V_0 = 0;
		// int i = 0;
		V_1 = 0;
		// int num2 = int.MaxValue;
		V_2 = ((int32_t)2147483647LL);
		goto IL_00dd;
	}

IL_0031:
	{
		// if (nextFilterPos == filters[i].pos)
		int32_t L_2 = __this->get_nextFilterPos_8();
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_3 = __this->get_filters_5();
		int32_t L_4 = V_1;
		NullCheck(L_3);
		int32_t L_5 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4))), /*hidden argument*/NULL);
		if ((!(((uint32_t)L_2) == ((uint32_t)L_5))))
		{
			goto IL_0073;
		}
	}
	{
		// SetFilter(filters[i].pos, filters[i].data);
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_6 = __this->get_filters_5();
		int32_t L_7 = V_1;
		NullCheck(L_6);
		int32_t L_8 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_6)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_7))), /*hidden argument*/NULL);
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_9 = __this->get_filters_5();
		int32_t L_10 = V_1;
		NullCheck(L_9);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_11 = FilterInfo_get_data_m87B60A6CD80E309E8DCE4B23E426457E5794D9A3_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10))), /*hidden argument*/NULL);
		TriggerEvents_SetFilter_mA61B3A21BB33AB9648926BD03D21541C6C807107(__this, (((float)((float)L_8))), L_11, /*hidden argument*/NULL);
	}

IL_0073:
	{
		// if (nextFilterPos == endFilterPos)
		int32_t L_12 = __this->get_nextFilterPos_8();
		int32_t L_13 = __this->get_endFilterPos_10();
		if ((!(((uint32_t)L_12) == ((uint32_t)L_13))))
		{
			goto IL_0088;
		}
	}
	{
		// noFilters = true;
		__this->set_noFilters_13((bool)1);
	}

IL_0088:
	{
		// if (filters[i].pos > nextFilterPos && filters[i].pos < num2)
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_14 = __this->get_filters_5();
		int32_t L_15 = V_1;
		NullCheck(L_14);
		int32_t L_16 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_14)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_15))), /*hidden argument*/NULL);
		int32_t L_17 = __this->get_nextFilterPos_8();
		if ((((int32_t)L_16) <= ((int32_t)L_17)))
		{
			goto IL_00d9;
		}
	}
	{
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_18 = __this->get_filters_5();
		int32_t L_19 = V_1;
		NullCheck(L_18);
		int32_t L_20 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_18)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_19))), /*hidden argument*/NULL);
		int32_t L_21 = V_2;
		if ((((int32_t)L_20) >= ((int32_t)L_21)))
		{
			goto IL_00d9;
		}
	}
	{
		// num2 = filters[i].pos;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_22 = __this->get_filters_5();
		int32_t L_23 = V_1;
		NullCheck(L_22);
		int32_t L_24 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_22)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_23))), /*hidden argument*/NULL);
		V_2 = L_24;
		// num = filters[i].pos;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_25 = __this->get_filters_5();
		int32_t L_26 = V_1;
		NullCheck(L_25);
		int32_t L_27 = FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline((FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 *)((L_25)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_26))), /*hidden argument*/NULL);
		V_0 = L_27;
	}

IL_00d9:
	{
		// for (; i < filters.Length; i++)
		int32_t L_28 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_28, (int32_t)1));
	}

IL_00dd:
	{
		// for (; i < filters.Length; i++)
		int32_t L_29 = V_1;
		FilterInfoU5BU5D_t5118EFD962B4A6521F0F43AFC8E4970CF24E9E36* L_30 = __this->get_filters_5();
		NullCheck(L_30);
		if ((((int32_t)L_29) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_30)->max_length)))))))
		{
			goto IL_0031;
		}
	}
	{
		// nextFilterPos = num;
		int32_t L_31 = V_0;
		__this->set_nextFilterPos_8(L_31);
		// }
		return;
	}
}
// System.Void TriggerEvents::UpdateTheme()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_UpdateTheme_mA75DDC40DD3644B576B91D5CD10B6A3F37D836EB (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		// if (themes == null)
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_0 = __this->get_themes_6();
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		// noThemes = true;
		__this->set_noThemes_12((bool)1);
		// return;
		return;
	}

IL_0010:
	{
		// if (themes.Length < 1)
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_1 = __this->get_themes_6();
		NullCheck(L_1);
		if ((((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))) >= ((int32_t)1)))
		{
			goto IL_0022;
		}
	}
	{
		// noThemes = true;
		__this->set_noThemes_12((bool)1);
	}

IL_0022:
	{
		// int num = 0;
		V_0 = 0;
		// int i = 0;
		V_1 = 0;
		// int num2 = int.MaxValue;
		V_2 = ((int32_t)2147483647LL);
		goto IL_00b3;
	}

IL_0031:
	{
		// if (nextThemePos == themes[i].Tile)
		int32_t L_2 = __this->get_nextThemePos_9();
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_3 = __this->get_themes_6();
		int32_t L_4 = V_1;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_6);
		int32_t L_7 = L_6->get_Tile_1();
		if ((!(((uint32_t)L_2) == ((uint32_t)L_7))))
		{
			goto IL_0059;
		}
	}
	{
		// themeManager.CompleteChange(themes[i]);
		ThemeManager_tB6AEC573DAC41D63ED49B9755B7B2B1F8F71D11D * L_8 = __this->get_themeManager_4();
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_9 = __this->get_themes_6();
		int32_t L_10 = V_1;
		NullCheck(L_9);
		int32_t L_11 = L_10;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_12 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_11));
		NullCheck(L_8);
		ThemeManager_CompleteChange_m5CCD0F315E8E4AD0A685F7E0B8CB0635829CEC97(L_8, L_12, /*hidden argument*/NULL);
	}

IL_0059:
	{
		// if (nextThemePos == endThemePos)
		int32_t L_13 = __this->get_nextThemePos_9();
		int32_t L_14 = __this->get_endThemePos_11();
		if ((!(((uint32_t)L_13) == ((uint32_t)L_14))))
		{
			goto IL_006e;
		}
	}
	{
		// noThemes = true;
		__this->set_noThemes_12((bool)1);
	}

IL_006e:
	{
		// if (themes[i].Tile > nextThemePos && themes[i].Tile < num2)
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_15 = __this->get_themes_6();
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_18);
		int32_t L_19 = L_18->get_Tile_1();
		int32_t L_20 = __this->get_nextThemePos_9();
		if ((((int32_t)L_19) <= ((int32_t)L_20)))
		{
			goto IL_00af;
		}
	}
	{
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_21 = __this->get_themes_6();
		int32_t L_22 = V_1;
		NullCheck(L_21);
		int32_t L_23 = L_22;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_24 = (L_21)->GetAt(static_cast<il2cpp_array_size_t>(L_23));
		NullCheck(L_24);
		int32_t L_25 = L_24->get_Tile_1();
		int32_t L_26 = V_2;
		if ((((int32_t)L_25) >= ((int32_t)L_26)))
		{
			goto IL_00af;
		}
	}
	{
		// num2 = themes[i].Tile;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_27 = __this->get_themes_6();
		int32_t L_28 = V_1;
		NullCheck(L_27);
		int32_t L_29 = L_28;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_30 = (L_27)->GetAt(static_cast<il2cpp_array_size_t>(L_29));
		NullCheck(L_30);
		int32_t L_31 = L_30->get_Tile_1();
		V_2 = L_31;
		// num = themes[i].Tile;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_32 = __this->get_themes_6();
		int32_t L_33 = V_1;
		NullCheck(L_32);
		int32_t L_34 = L_33;
		ThemeCapsule_tD5176EF793BF16EE83E7C23085E5D794C54FD024 * L_35 = (L_32)->GetAt(static_cast<il2cpp_array_size_t>(L_34));
		NullCheck(L_35);
		int32_t L_36 = L_35->get_Tile_1();
		V_0 = L_36;
	}

IL_00af:
	{
		// for (; i < themes.Length; i++)
		int32_t L_37 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_37, (int32_t)1));
	}

IL_00b3:
	{
		// for (; i < themes.Length; i++)
		int32_t L_38 = V_1;
		ThemeCapsuleU5BU5D_t81964527357036BE50EB05F899DA4456469C3484* L_39 = __this->get_themes_6();
		NullCheck(L_39);
		if ((((int32_t)L_38) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_39)->max_length)))))))
		{
			goto IL_0031;
		}
	}
	{
		// nextThemePos = num;
		int32_t L_40 = V_0;
		__this->set_nextThemePos_9(L_40);
		// }
		return;
	}
}
// System.Void TriggerEvents::SetFilter(System.Single,System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents_SetFilter_mA61B3A21BB33AB9648926BD03D21541C6C807107 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, float ___triggerPos0, StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* ___args1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TriggerEvents_SetFilter_mA61B3A21BB33AB9648926BD03D21541C6C807107_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (FilterManager.filterManager != null)
		FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * L_0 = ((FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_StaticFields*)il2cpp_codegen_static_fields_for(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_il2cpp_TypeInfo_var))->get_filterManager_4();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_1 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_0, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		// FilterManager.filterManager.SetEffect(triggerPos, args);
		FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176 * L_2 = ((FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_StaticFields*)il2cpp_codegen_static_fields_for(FilterManager_t73C6EA1F225B98258BEB15AB29621D692BB35176_il2cpp_TypeInfo_var))->get_filterManager_4();
		float L_3 = ___triggerPos0;
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_4 = ___args1;
		NullCheck(L_2);
		FilterManager_SetEffect_mD01BD26DD91D8E329E6DF23EE2334B229E7E3498(L_2, L_3, L_4, /*hidden argument*/NULL);
		// }
		return;
	}

IL_001a:
	{
		// Debug.LogError("There is no FilterManager yet");
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_LogError_m3BCF9B78263152261565DCA9DB7D55F0C391ED29(_stringLiteral168AE54F24805291297548624962566D17D53BB6, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TriggerEvents::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TriggerEvents__ctor_mB24E8E60412FB38D05C26B239A437AD0542DC6E7 (TriggerEvents_tE00BFE93E9D4E3AF17D04FE394E3688EAA81761F * __this, const RuntimeMethod* method)
{
	{
		// private int nextFilterPos = int.MinValue;
		__this->set_nextFilterPos_8(((int32_t)-2147483648LL));
		// private int nextThemePos = int.MinValue;
		__this->set_nextThemePos_9(((int32_t)-2147483648LL));
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Turret::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_Start_m72B93282511E83CF8DD47D026E952C8FD325FE82 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_Start_m72B93282511E83CF8DD47D026E952C8FD325FE82_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// gameEvents = MainValues.gameEvents;
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_0 = ((MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields*)il2cpp_codegen_static_fields_for(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var))->get_gameEvents_3();
		__this->set_gameEvents_16(L_0);
		// ButtonPlate.events = (TriggerEvent)Delegate.Combine(ButtonPlate.events, new TriggerEvent(Trigger));
		TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * L_1 = ((ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields*)il2cpp_codegen_static_fields_for(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_il2cpp_TypeInfo_var))->get_events_4();
		TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * L_2 = (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 *)il2cpp_codegen_object_new(TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56_il2cpp_TypeInfo_var);
		TriggerEvent__ctor_mC402B913A36C50FB587176AA2C619A1F16555676(L_2, __this, (intptr_t)((intptr_t)Turret_Trigger_m761061711D503EC753615ED20BC5BFD56420AC87_RuntimeMethod_var), /*hidden argument*/NULL);
		Delegate_t * L_3 = Delegate_Combine_mC25D2F7DECAFBA6D9A2F9EBA8A77063F0658ECF1(L_1, L_2, /*hidden argument*/NULL);
		((ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields*)il2cpp_codegen_static_fields_for(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_il2cpp_TypeInfo_var))->set_events_4(((TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 *)CastclassSealed((RuntimeObject*)L_3, TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56_il2cpp_TypeInfo_var)));
		// }
		return;
	}
}
// System.Void Turret::OnDestroy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_OnDestroy_mB835209C00745E5F9D81427CE17E962CB3956A00 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_OnDestroy_mB835209C00745E5F9D81427CE17E962CB3956A00_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// ButtonPlate.events = (TriggerEvent)Delegate.Remove(ButtonPlate.events, new TriggerEvent(Trigger));
		TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * L_0 = ((ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields*)il2cpp_codegen_static_fields_for(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_il2cpp_TypeInfo_var))->get_events_4();
		TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 * L_1 = (TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 *)il2cpp_codegen_object_new(TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56_il2cpp_TypeInfo_var);
		TriggerEvent__ctor_mC402B913A36C50FB587176AA2C619A1F16555676(L_1, __this, (intptr_t)((intptr_t)Turret_Trigger_m761061711D503EC753615ED20BC5BFD56420AC87_RuntimeMethod_var), /*hidden argument*/NULL);
		Delegate_t * L_2 = Delegate_Remove_m0B0DB7D1B3AF96B71AFAA72BA0EFE32FBBC2932D(L_0, L_1, /*hidden argument*/NULL);
		((ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_StaticFields*)il2cpp_codegen_static_fields_for(ButtonPlate_t6E2256B9BA416C9856DC9A71D48C0A5E847E8E14_il2cpp_TypeInfo_var))->set_events_4(((TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56 *)CastclassSealed((RuntimeObject*)L_2, TriggerEvent_t5580EA10F0DF56E08B8D43FCC8F8BCEB191A6E56_il2cpp_TypeInfo_var)));
		// }
		return;
	}
}
// System.Collections.IEnumerator Turret::EnableAnim()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_EnableAnim_mF11E2E7EF78A84A9148B4858F10B68683CF911F6 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_EnableAnim_mF11E2E7EF78A84A9148B4858F10B68683CF911F6_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * L_0 = (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 *)il2cpp_codegen_object_new(U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224_il2cpp_TypeInfo_var);
		U3CEnableAnimU3Ed__20__ctor_m6D45F673A5D0150EC311FE20615D1BA383CAE43B(L_0, 0, /*hidden argument*/NULL);
		U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * L_1 = L_0;
		NullCheck(L_1);
		L_1->set_U3CU3E4__this_2(__this);
		return L_1;
	}
}
// System.Collections.IEnumerator Turret::DynamicUpdate(System.Boolean,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_DynamicUpdate_m06337B7FDAF459C44CFEC2678AE31E340EC6B2A8 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, bool ___falling0, int32_t ___x1, int32_t ___z2, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_DynamicUpdate_m06337B7FDAF459C44CFEC2678AE31E340EC6B2A8_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * L_0 = (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA *)il2cpp_codegen_object_new(U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA_il2cpp_TypeInfo_var);
		U3CDynamicUpdateU3Ed__21__ctor_mE361F4E62CDD023393C5A0871ED206E689E83E82(L_0, 0, /*hidden argument*/NULL);
		U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * L_1 = L_0;
		NullCheck(L_1);
		L_1->set_U3CU3E4__this_2(__this);
		U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * L_2 = L_1;
		bool L_3 = ___falling0;
		NullCheck(L_2);
		L_2->set_falling_5(L_3);
		U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * L_4 = L_2;
		int32_t L_5 = ___x1;
		NullCheck(L_4);
		L_4->set_x_3(L_5);
		U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * L_6 = L_4;
		int32_t L_7 = ___z2;
		NullCheck(L_6);
		L_6->set_z_4(L_7);
		return L_6;
	}
}
// System.Collections.IEnumerator Turret::DisableAnim()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_DisableAnim_mC369057FCB512FA2726A71903B46808995492944 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_DisableAnim_mC369057FCB512FA2726A71903B46808995492944_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * L_0 = (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 *)il2cpp_codegen_object_new(U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297_il2cpp_TypeInfo_var);
		U3CDisableAnimU3Ed__22__ctor_m53A72CE06702DA54224ED45BF94AB16E978F6970(L_0, 0, /*hidden argument*/NULL);
		U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * L_1 = L_0;
		NullCheck(L_1);
		L_1->set_U3CU3E4__this_2(__this);
		return L_1;
	}
}
// System.Void Turret::Trigger(System.Int32,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_Trigger_m761061711D503EC753615ED20BC5BFD56420AC87 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, int32_t ___groupID0, bool ___state1, const RuntimeMethod* method)
{
	{
		// if (groupID == group)
		int32_t L_0 = ___groupID0;
		int32_t L_1 = __this->get_group_19();
		if ((!(((uint32_t)L_0) == ((uint32_t)L_1))))
		{
			goto IL_001e;
		}
	}
	{
		// active = state;
		bool L_2 = ___state1;
		__this->set_active_9(L_2);
		// SetState(active);
		bool L_3 = __this->get_active_9();
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(__this, L_3, (bool)0, (bool)0, /*hidden argument*/NULL);
	}

IL_001e:
	{
		// }
		return;
	}
}
// System.Void Turret::SetState(System.Boolean,System.Boolean,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, bool ___state0, bool ___linked1, bool ___discrete2, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t G_B10_0 = 0;
	int32_t G_B10_1 = 0;
	int32_t G_B10_2 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B10_3 = NULL;
	int32_t G_B9_0 = 0;
	int32_t G_B9_1 = 0;
	int32_t G_B9_2 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B9_3 = NULL;
	int32_t G_B11_0 = 0;
	int32_t G_B11_1 = 0;
	int32_t G_B11_2 = 0;
	int32_t G_B11_3 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B11_4 = NULL;
	int32_t G_B25_0 = 0;
	int32_t G_B25_1 = 0;
	int32_t G_B25_2 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B25_3 = NULL;
	int32_t G_B24_0 = 0;
	int32_t G_B24_1 = 0;
	int32_t G_B24_2 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B24_3 = NULL;
	int32_t G_B26_0 = 0;
	int32_t G_B26_1 = 0;
	int32_t G_B26_2 = 0;
	int32_t G_B26_3 = 0;
	ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* G_B26_4 = NULL;
	{
		// if (obstructed || !ready)
		bool L_0 = __this->get_obstructed_11();
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		bool L_1 = __this->get_ready_10();
		if (L_1)
		{
			goto IL_0022;
		}
	}

IL_0010:
	{
		// laser.gameObject.SetActive(value: false);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_2 = __this->get_laser_4();
		NullCheck(L_2);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_3 = Component_get_gameObject_m0B0570BA8DDD3CD78A9DB568EA18D7317686603C(L_2, /*hidden argument*/NULL);
		NullCheck(L_3);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_3, (bool)0, /*hidden argument*/NULL);
		// return;
		return;
	}

IL_0022:
	{
		// if (front != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_4 = __this->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_5 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_4, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_5)
		{
			goto IL_0056;
		}
	}
	{
		// distance = Vector3.Distance(base.transform.position, front.transform.position);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_6 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(__this, /*hidden argument*/NULL);
		NullCheck(L_6);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_7 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_6, /*hidden argument*/NULL);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_8 = __this->get_front_6();
		NullCheck(L_8);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_9 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_8, /*hidden argument*/NULL);
		NullCheck(L_9);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_10 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_9, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		float L_11 = Vector3_Distance_mE316E10B9B319A5C2A29F86E028740FD528149E7(L_7, L_10, /*hidden argument*/NULL);
		__this->set_distance_13(L_11);
	}

IL_0056:
	{
		// laser.localScale = new Vector3(1f, 1f, distance);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_12 = __this->get_laser_4();
		float L_13 = __this->get_distance_13();
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_14;
		memset((&L_14), 0, sizeof(L_14));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_14), (1.0f), (1.0f), L_13, /*hidden argument*/NULL);
		NullCheck(L_12);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(L_12, L_14, /*hidden argument*/NULL);
		// if (!state & discrete)
		bool L_15 = ___state0;
		bool L_16 = ___discrete2;
		if (!((int32_t)((int32_t)((((int32_t)L_15) == ((int32_t)0))? 1 : 0)&(int32_t)L_16)))
		{
			goto IL_00bb;
		}
	}
	{
		// for (int i = 0; i < effector.Length; i++)
		V_0 = 0;
		goto IL_00b0;
	}

IL_0082:
	{
		// if (effector[i])
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_17 = __this->get_effector_21();
		int32_t L_18 = V_0;
		NullCheck(L_17);
		int32_t L_19 = L_18;
		uint8_t L_20 = (uint8_t)(L_17)->GetAt(static_cast<il2cpp_array_size_t>(L_19));
		if (!L_20)
		{
			goto IL_00ac;
		}
	}
	{
		// gameEvents.j[0, i, z] = (byte)(state ? 6 : 0);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_21 = __this->get_gameEvents_16();
		NullCheck(L_21);
		ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* L_22 = L_21->get_j_19();
		int32_t L_23 = V_0;
		int32_t L_24 = __this->get_z_18();
		bool L_25 = ___state0;
		G_B9_0 = L_24;
		G_B9_1 = L_23;
		G_B9_2 = 0;
		G_B9_3 = L_22;
		if (L_25)
		{
			G_B10_0 = L_24;
			G_B10_1 = L_23;
			G_B10_2 = 0;
			G_B10_3 = L_22;
			goto IL_00a5;
		}
	}
	{
		G_B11_0 = 0;
		G_B11_1 = G_B9_0;
		G_B11_2 = G_B9_1;
		G_B11_3 = G_B9_2;
		G_B11_4 = G_B9_3;
		goto IL_00a6;
	}

IL_00a5:
	{
		G_B11_0 = 6;
		G_B11_1 = G_B10_0;
		G_B11_2 = G_B10_1;
		G_B11_3 = G_B10_2;
		G_B11_4 = G_B10_3;
	}

IL_00a6:
	{
		NullCheck((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)G_B11_4);
		((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)G_B11_4)->SetAt(G_B11_3, G_B11_2, G_B11_1, (uint8_t)(((int32_t)((uint8_t)G_B11_0))));
	}

IL_00ac:
	{
		// for (int i = 0; i < effector.Length; i++)
		int32_t L_26 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_26, (int32_t)1));
	}

IL_00b0:
	{
		// for (int i = 0; i < effector.Length; i++)
		int32_t L_27 = V_0;
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_28 = __this->get_effector_21();
		NullCheck(L_28);
		if ((((int32_t)L_27) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_28)->max_length)))))))
		{
			goto IL_0082;
		}
	}

IL_00bb:
	{
		// if ((front == null) | linked)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_29 = __this->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_30 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_29, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		bool L_31 = ___linked1;
		if (!((int32_t)((int32_t)L_30|(int32_t)L_31)))
		{
			goto IL_015c;
		}
	}
	{
		// if (linked)
		bool L_32 = ___linked1;
		if (!L_32)
		{
			goto IL_00dd;
		}
	}
	{
		// state = active & state;
		bool L_33 = __this->get_active_9();
		bool L_34 = ___state0;
		___state0 = (bool)((int32_t)((int32_t)L_33&(int32_t)L_34));
		// }
		goto IL_00fc;
	}

IL_00dd:
	{
		// laser.localScale = new Vector3(1f, 1f, 30f);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_35 = __this->get_laser_4();
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_36;
		memset((&L_36), 0, sizeof(L_36));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_36), (1.0f), (1.0f), (30.0f), /*hidden argument*/NULL);
		NullCheck(L_35);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(L_35, L_36, /*hidden argument*/NULL);
	}

IL_00fc:
	{
		// laser.gameObject.SetActive(state);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_37 = __this->get_laser_4();
		NullCheck(L_37);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_38 = Component_get_gameObject_m0B0570BA8DDD3CD78A9DB568EA18D7317686603C(L_37, /*hidden argument*/NULL);
		bool L_39 = ___state0;
		NullCheck(L_38);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_38, L_39, /*hidden argument*/NULL);
		// if (state && !discrete)
		bool L_40 = ___state0;
		if (!L_40)
		{
			goto IL_011e;
		}
	}
	{
		bool L_41 = ___discrete2;
		if (L_41)
		{
			goto IL_011e;
		}
	}
	{
		// sound.Play();
		AudioSource_t5196F862B4E60F404613361C90D87FBDD041E93C * L_42 = __this->get_sound_7();
		NullCheck(L_42);
		AudioSource_Play_m0BA206481892AA4AF7DB2900A0B0805076516164(L_42, /*hidden argument*/NULL);
	}

IL_011e:
	{
		// for (int j = 0; j < effector.Length; j++)
		V_1 = 0;
		goto IL_0150;
	}

IL_0122:
	{
		// if (effector[j])
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_43 = __this->get_effector_21();
		int32_t L_44 = V_1;
		NullCheck(L_43);
		int32_t L_45 = L_44;
		uint8_t L_46 = (uint8_t)(L_43)->GetAt(static_cast<il2cpp_array_size_t>(L_45));
		if (!L_46)
		{
			goto IL_014c;
		}
	}
	{
		// gameEvents.j[0, j, z] = (byte)(state ? 6 : 0);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_47 = __this->get_gameEvents_16();
		NullCheck(L_47);
		ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* L_48 = L_47->get_j_19();
		int32_t L_49 = V_1;
		int32_t L_50 = __this->get_z_18();
		bool L_51 = ___state0;
		G_B24_0 = L_50;
		G_B24_1 = L_49;
		G_B24_2 = 0;
		G_B24_3 = L_48;
		if (L_51)
		{
			G_B25_0 = L_50;
			G_B25_1 = L_49;
			G_B25_2 = 0;
			G_B25_3 = L_48;
			goto IL_0145;
		}
	}
	{
		G_B26_0 = 0;
		G_B26_1 = G_B24_0;
		G_B26_2 = G_B24_1;
		G_B26_3 = G_B24_2;
		G_B26_4 = G_B24_3;
		goto IL_0146;
	}

IL_0145:
	{
		G_B26_0 = 6;
		G_B26_1 = G_B25_0;
		G_B26_2 = G_B25_1;
		G_B26_3 = G_B25_2;
		G_B26_4 = G_B25_3;
	}

IL_0146:
	{
		NullCheck((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)G_B26_4);
		((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)G_B26_4)->SetAt(G_B26_3, G_B26_2, G_B26_1, (uint8_t)(((int32_t)((uint8_t)G_B26_0))));
	}

IL_014c:
	{
		// for (int j = 0; j < effector.Length; j++)
		int32_t L_52 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_52, (int32_t)1));
	}

IL_0150:
	{
		// for (int j = 0; j < effector.Length; j++)
		int32_t L_53 = V_1;
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_54 = __this->get_effector_21();
		NullCheck(L_54);
		if ((((int32_t)L_53) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_54)->max_length)))))))
		{
			goto IL_0122;
		}
	}
	{
		// }
		return;
	}

IL_015c:
	{
		// laser.gameObject.SetActive(value: false);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_55 = __this->get_laser_4();
		NullCheck(L_55);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_56 = Component_get_gameObject_m0B0570BA8DDD3CD78A9DB568EA18D7317686603C(L_55, /*hidden argument*/NULL);
		NullCheck(L_56);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_56, (bool)0, /*hidden argument*/NULL);
		// if (front.ready && ready)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_57 = __this->get_front_6();
		NullCheck(L_57);
		bool L_58 = L_57->get_ready_10();
		if (!L_58)
		{
			goto IL_0190;
		}
	}
	{
		bool L_59 = __this->get_ready_10();
		if (!L_59)
		{
			goto IL_0190;
		}
	}
	{
		// front.SetState(state, linked: true, discrete);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_60 = __this->get_front_6();
		bool L_61 = ___state0;
		bool L_62 = ___discrete2;
		NullCheck(L_60);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_60, L_61, (bool)1, L_62, /*hidden argument*/NULL);
	}

IL_0190:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator Turret::Prepare(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, bool ___moved0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * L_0 = (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 *)il2cpp_codegen_object_new(U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5_il2cpp_TypeInfo_var);
		U3CPrepareU3Ed__25__ctor_mA3DF8E50DA5B02FA49C63ACD4F0594CC048A7EA9(L_0, 0, /*hidden argument*/NULL);
		U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * L_1 = L_0;
		NullCheck(L_1);
		L_1->set_U3CU3E4__this_2(__this);
		return L_1;
	}
}
// System.Void Turret::SetUp(System.String,System.Int32,System.Int32,TileGenerator)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret_SetUp_m550F6DFACB64E7E1EEB2B08A4A414BBF22332544 (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, String_t* ___args0, int32_t ___x1, int32_t ___z2, TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * ___tg3, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret_SetUp_m550F6DFACB64E7E1EEB2B08A4A414BBF22332544_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* V_0 = NULL;
	CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * V_1 = NULL;
	Il2CppChar V_2 = 0x0;
	{
		// tileGenerator = tg;
		TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * L_0 = ___tg3;
		__this->set_tileGenerator_15(L_0);
		// this.x = x;
		int32_t L_1 = ___x1;
		__this->set_x_17(L_1);
		// this.z = z;
		int32_t L_2 = ___z2;
		__this->set_z_18(L_2);
		// if (args.Length < 4 || !args.Contains("_"))
		String_t* L_3 = ___args0;
		NullCheck(L_3);
		int32_t L_4 = String_get_Length_mD48C8A16A5CF1914F330DCE82D9BE15C3BEDD018_inline(L_3, /*hidden argument*/NULL);
		if ((((int32_t)L_4) < ((int32_t)4)))
		{
			goto IL_002c;
		}
	}
	{
		String_t* L_5 = ___args0;
		NullCheck(L_5);
		bool L_6 = String_Contains_m4488034AF8CB3EEA9A205EB8A1F25D438FF8704B(L_5, _stringLiteral53A0ACFAD59379B3E050338BF9F23CFC172EE787, /*hidden argument*/NULL);
		if (L_6)
		{
			goto IL_003c;
		}
	}

IL_002c:
	{
		// Debug.LogError("Enough arguments for Turret, Argument: " + args);
		String_t* L_7 = ___args0;
		String_t* L_8 = String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE(_stringLiteralEF84E8712D81532E668C7927F4F1A5C8F224A9C9, L_7, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_LogError_m3BCF9B78263152261565DCA9DB7D55F0C391ED29(L_8, /*hidden argument*/NULL);
	}

IL_003c:
	{
		// string[] array = args.Split('_');
		String_t* L_9 = ___args0;
		CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* L_10 = (CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2*)(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2*)SZArrayNew(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2_il2cpp_TypeInfo_var, (uint32_t)1);
		CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* L_11 = L_10;
		NullCheck(L_11);
		(L_11)->SetAt(static_cast<il2cpp_array_size_t>(0), (Il2CppChar)((int32_t)95));
		NullCheck(L_9);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_12 = String_Split_m13262358217AD2C119FD1B9733C3C0289D608512(L_9, L_11, /*hidden argument*/NULL);
		V_0 = L_12;
		// group = int.Parse(array[1]);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_13 = V_0;
		NullCheck(L_13);
		int32_t L_14 = 1;
		String_t* L_15 = (L_13)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		int32_t L_16 = Int32_Parse_m5807B6243415790250FC25168F767C08FC16FDEA(L_15, /*hidden argument*/NULL);
		__this->set_group_19(L_16);
		// inverse = array[0][0].Equals('i');
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_17 = V_0;
		NullCheck(L_17);
		int32_t L_18 = 0;
		String_t* L_19 = (L_17)->GetAt(static_cast<il2cpp_array_size_t>(L_18));
		NullCheck(L_19);
		Il2CppChar L_20 = String_get_Chars_m14308AC3B95F8C1D9F1D1055B116B37D595F1D96(L_19, 0, /*hidden argument*/NULL);
		V_2 = L_20;
		bool L_21 = Char_Equals_mF5F094BED35D6DE2ACEAE25F6FEF524B8BD9CBAC((Il2CppChar*)(&V_2), ((int32_t)105), /*hidden argument*/NULL);
		__this->set_inverse_12(L_21);
		// if (inverse)
		bool L_22 = __this->get_inverse_12();
		if (!L_22)
		{
			goto IL_009c;
		}
	}
	{
		// base.transform.localScale = new Vector3(-1f, 1f, 1f);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_23 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(__this, /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_24;
		memset((&L_24), 0, sizeof(L_24));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_24), (-1.0f), (1.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(L_23);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(L_23, L_24, /*hidden argument*/NULL);
	}

IL_009c:
	{
		// active = array[0][1].Equals('t');
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_25 = V_0;
		NullCheck(L_25);
		int32_t L_26 = 0;
		String_t* L_27 = (L_25)->GetAt(static_cast<il2cpp_array_size_t>(L_26));
		NullCheck(L_27);
		Il2CppChar L_28 = String_get_Chars_m14308AC3B95F8C1D9F1D1055B116B37D595F1D96(L_27, 1, /*hidden argument*/NULL);
		V_2 = L_28;
		bool L_29 = Char_Equals_mF5F094BED35D6DE2ACEAE25F6FEF524B8BD9CBAC((Il2CppChar*)(&V_2), ((int32_t)116), /*hidden argument*/NULL);
		__this->set_active_9(L_29);
		// CultureInfo cultureInfo = (CultureInfo)CultureInfo.CurrentCulture.Clone();
		IL2CPP_RUNTIME_CLASS_INIT(CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_il2cpp_TypeInfo_var);
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_30 = CultureInfo_get_CurrentCulture_mD86F3D8E5D332FB304F80D9B9CA4DE849C2A6831(/*hidden argument*/NULL);
		NullCheck(L_30);
		RuntimeObject * L_31 = VirtFuncInvoker0< RuntimeObject * >::Invoke(11 /* System.Object System.Globalization.CultureInfo::Clone() */, L_30);
		V_1 = ((CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F *)CastclassClass((RuntimeObject*)L_31, CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F_il2cpp_TypeInfo_var));
		// cultureInfo.NumberFormat.NumberDecimalSeparator = ".";
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_32 = V_1;
		NullCheck(L_32);
		NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * L_33 = VirtFuncInvoker0< NumberFormatInfo_tFDF57037EBC5BC833D0A53EF0327B805994860A8 * >::Invoke(14 /* System.Globalization.NumberFormatInfo System.Globalization.CultureInfo::get_NumberFormat() */, L_32);
		NullCheck(L_33);
		NumberFormatInfo_set_NumberDecimalSeparator_m39711750144A776F9D130C0E8044FC9FF813B814(L_33, _stringLiteral3A52CE780950D4D969792A2559CD519D7EE8C727, /*hidden argument*/NULL);
		// offSet = float.Parse(array[2], cultureInfo);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_34 = V_0;
		NullCheck(L_34);
		int32_t L_35 = 2;
		String_t* L_36 = (L_34)->GetAt(static_cast<il2cpp_array_size_t>(L_35));
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_37 = V_1;
		float L_38 = Single_Parse_m341EA42F7782B136FA7335771DA3C6C96AF6BD86(L_36, L_37, /*hidden argument*/NULL);
		__this->set_offSet_20(L_38);
		// StartCoroutine(Prepare());
		RuntimeObject* L_39 = Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F(__this, (bool)0, /*hidden argument*/NULL);
		MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(__this, L_39, /*hidden argument*/NULL);
		// anim = StartCoroutine(EnableAnim());
		RuntimeObject* L_40 = Turret_EnableAnim_mF11E2E7EF78A84A9148B4858F10B68683CF911F6(__this, /*hidden argument*/NULL);
		Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * L_41 = MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(__this, L_40, /*hidden argument*/NULL);
		__this->set_anim_14(L_41);
		// }
		return;
	}
}
// System.Void Turret::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Turret__ctor_m2350E4C80B35D62EF1451A742B21D73FA34A9A1E (Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Turret__ctor_m2350E4C80B35D62EF1451A742B21D73FA34A9A1E_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public float distance = 30f;
		__this->set_distance_13((30.0f));
		// private bool[] effector = new bool[11];
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_0 = (BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040*)(BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040*)SZArrayNew(BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040_il2cpp_TypeInfo_var, (uint32_t)((int32_t)11));
		__this->set_effector_21(L_0);
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Turret/<DisableAnim>d__22::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDisableAnimU3Ed__22__ctor_m53A72CE06702DA54224ED45BF94AB16E978F6970 (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->set_U3CU3E1__state_0(L_0);
		return;
	}
}
// System.Void Turret/<DisableAnim>d__22::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDisableAnimU3Ed__22_System_IDisposable_Dispose_mF381A1C89F5325F4842BFCCC791897237890AF29 (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean Turret/<DisableAnim>d__22::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CDisableAnimU3Ed__22_MoveNext_m2C6FEB1A1AF68E8695179458AAED4D887C4F7BB0 (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * V_1 = NULL;
	{
		int32_t L_0 = __this->get_U3CU3E1__state_0();
		V_0 = L_0;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_1 = __this->get_U3CU3E4__this_2();
		V_1 = L_1;
		int32_t L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) == ((int32_t)1)))
		{
			goto IL_00a9;
		}
	}
	{
		return (bool)0;
	}

IL_001a:
	{
		__this->set_U3CU3E1__state_0((-1));
		// DropEasing easing = new DropEasing(0.5f, 7f, 5f, 0.2f);
		DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  L_4;
		memset((&L_4), 0, sizeof(L_4));
		DropEasing__ctor_mFBAE9DE2B9CDC9AC8B8E6F74A584F47F06BEC37D((&L_4), (0.5f), (7.0f), (5.0f), (0.2f), /*hidden argument*/NULL);
		__this->set_U3CeasingU3E5__2_3(L_4);
		// float timer = 0f;
		__this->set_U3CtimerU3E5__3_4((0.0f));
		goto IL_00b0;
	}

IL_004d:
	{
		// timer += Time.deltaTime;
		float L_5 = __this->get_U3CtimerU3E5__3_4();
		float L_6 = Time_get_deltaTime_m16F98FC9BA931581236008C288E3B25CBCB7C81E(/*hidden argument*/NULL);
		__this->set_U3CtimerU3E5__3_4(((float)il2cpp_codegen_add((float)L_5, (float)L_6)));
		// turretHead.transform.localPosition = new Vector3(0f, 0f, easing.GetAnimationEasing(0f, 0.3f, timer));
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_7 = V_1;
		NullCheck(L_7);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_8 = L_7->get_turretHead_5();
		NullCheck(L_8);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_9 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_8, /*hidden argument*/NULL);
		DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * L_10 = __this->get_address_of_U3CeasingU3E5__2_3();
		float L_11 = __this->get_U3CtimerU3E5__3_4();
		float L_12 = DropEasing_GetAnimationEasing_m925F994478219E9FB149BA9374923F351111A630((DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA *)L_10, (0.0f), (0.3f), L_11, /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_13;
		memset((&L_13), 0, sizeof(L_13));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_13), (0.0f), (0.0f), L_12, /*hidden argument*/NULL);
		NullCheck(L_9);
		Transform_set_localPosition_m275F5550DD939F83AFEB5E8D681131172E2E1728(L_9, L_13, /*hidden argument*/NULL);
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(1);
		return (bool)1;
	}

IL_00a9:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_00b0:
	{
		// while (timer < 1.2f)
		float L_14 = __this->get_U3CtimerU3E5__3_4();
		if ((((float)L_14) < ((float)(1.2f))))
		{
			goto IL_004d;
		}
	}
	{
		// turretHead.transform.localPosition = new Vector3(0f, 0f, 0f);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_15 = V_1;
		NullCheck(L_15);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_16 = L_15->get_turretHead_5();
		NullCheck(L_16);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_17 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_16, /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_18;
		memset((&L_18), 0, sizeof(L_18));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_18), (0.0f), (0.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_17);
		Transform_set_localPosition_m275F5550DD939F83AFEB5E8D681131172E2E1728(L_17, L_18, /*hidden argument*/NULL);
		// }
		return (bool)0;
	}
}
// System.Object Turret/<DisableAnim>d__22::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CDisableAnimU3Ed__22_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m9EAB930143EE94060E7F334BAC854976F82F28B1 (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
// System.Void Turret/<DisableAnim>d__22::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_Reset_m7D7ECFAF8186951A7D50FE7F320B87D5284A547E (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_Reset_m7D7ECFAF8186951A7D50FE7F320B87D5284A547E_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * L_0 = (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 *)il2cpp_codegen_object_new(NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var);
		NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33(L_0, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_Reset_m7D7ECFAF8186951A7D50FE7F320B87D5284A547E_RuntimeMethod_var);
	}
}
// System.Object Turret/<DisableAnim>d__22::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CDisableAnimU3Ed__22_System_Collections_IEnumerator_get_Current_m895E0C951869E33782EBA93B52ED470958DF369F (U3CDisableAnimU3Ed__22_t390D4F2D827F9091F34C3568C7392EAF46F12297 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Turret/<DynamicUpdate>d__21::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDynamicUpdateU3Ed__21__ctor_mE361F4E62CDD023393C5A0871ED206E689E83E82 (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->set_U3CU3E1__state_0(L_0);
		return;
	}
}
// System.Void Turret/<DynamicUpdate>d__21::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDynamicUpdateU3Ed__21_System_IDisposable_Dispose_mC9FE59DC047A429CA770CFAB969C3532122D7E93 (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean Turret/<DynamicUpdate>d__21::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CDynamicUpdateU3Ed__21_MoveNext_m3515C5BF0724C0B08A05500FCDA9A62B1A5F172B (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CDynamicUpdateU3Ed__21_MoveNext_m3515C5BF0724C0B08A05500FCDA9A62B1A5F172B_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * V_1 = NULL;
	{
		int32_t L_0 = __this->get_U3CU3E1__state_0();
		V_0 = L_0;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_1 = __this->get_U3CU3E4__this_2();
		V_1 = L_1;
		int32_t L_2 = V_0;
		switch (L_2)
		{
			case 0:
			{
				goto IL_002e;
			}
			case 1:
			{
				goto IL_012e;
			}
			case 2:
			{
				goto IL_0193;
			}
			case 3:
			{
				goto IL_0241;
			}
			case 4:
			{
				goto IL_027c;
			}
			case 5:
			{
				goto IL_02ac;
			}
		}
	}
	{
		return (bool)0;
	}

IL_002e:
	{
		__this->set_U3CU3E1__state_0((-1));
		// gameEvents.j[0, this.x + 3, this.z] = 0;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_3 = V_1;
		NullCheck(L_3);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_4 = L_3->get_gameEvents_16();
		NullCheck(L_4);
		ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* L_5 = L_4->get_j_19();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_6 = V_1;
		NullCheck(L_6);
		int32_t L_7 = L_6->get_x_17();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_8 = V_1;
		NullCheck(L_8);
		int32_t L_9 = L_8->get_z_18();
		NullCheck((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_5);
		((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_5)->SetAt(0, ((int32_t)il2cpp_codegen_add((int32_t)L_7, (int32_t)3)), L_9, (uint8_t)0);
		// SetState(state: false, linked: false, discrete: true);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_10 = V_1;
		NullCheck(L_10);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_10, (bool)0, (bool)0, (bool)1, /*hidden argument*/NULL);
		// this.x += x;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_11 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_12 = V_1;
		NullCheck(L_12);
		int32_t L_13 = L_12->get_x_17();
		int32_t L_14 = __this->get_x_3();
		NullCheck(L_11);
		L_11->set_x_17(((int32_t)il2cpp_codegen_add((int32_t)L_13, (int32_t)L_14)));
		// this.z += z;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_15 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_16 = V_1;
		NullCheck(L_16);
		int32_t L_17 = L_16->get_z_18();
		int32_t L_18 = __this->get_z_4();
		NullCheck(L_15);
		L_15->set_z_18(((int32_t)il2cpp_codegen_add((int32_t)L_17, (int32_t)L_18)));
		// if (falling)
		bool L_19 = __this->get_falling_5();
		if (!L_19)
		{
			goto IL_00b0;
		}
	}
	{
		// tileGenerator.levelVisuals[this.x + 1, z].Enemy = null;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_20 = V_1;
		NullCheck(L_20);
		TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * L_21 = L_20->get_tileGenerator_15();
		NullCheck(L_21);
		StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* L_22 = L_21->get_levelVisuals_21();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_23 = V_1;
		NullCheck(L_23);
		int32_t L_24 = L_23->get_x_17();
		int32_t L_25 = __this->get_z_4();
		NullCheck((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_22);
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_26 = ((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_22)->GetAt(((int32_t)il2cpp_codegen_add((int32_t)L_24, (int32_t)1)), L_25);
		NullCheck(L_26);
		L_26->set_Enemy_1((GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F *)NULL);
	}

IL_00b0:
	{
		// if (front != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_27 = V_1;
		NullCheck(L_27);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_28 = L_27->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_29 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_28, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_29)
		{
			goto IL_01dc;
		}
	}
	{
		// if (GetComponentInParent<ManagerDynamicGroups>() == front.GetComponentInParent<ManagerDynamicGroups>())
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_30 = V_1;
		NullCheck(L_30);
		ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16 * L_31 = Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317(L_30, /*hidden argument*/Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317_RuntimeMethod_var);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_32 = V_1;
		NullCheck(L_32);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_33 = L_32->get_front_6();
		NullCheck(L_33);
		ManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16 * L_34 = Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317(L_33, /*hidden argument*/Component_GetComponentInParent_TisManagerDynamicGroups_t3846C8156E72C9B4E3DB6F26E02FFF3924B5FD16_mF5F624D057A8AB0C5C22D75DFB4645006A649317_RuntimeMethod_var);
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_35 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_31, L_34, /*hidden argument*/NULL);
		if (!L_35)
		{
			goto IL_0101;
		}
	}
	{
		// if (falling)
		bool L_36 = __this->get_falling_5();
		if (!L_36)
		{
			goto IL_00e3;
		}
	}
	{
		// yield break;
		return (bool)0;
	}

IL_00e3:
	{
		// if (active)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_37 = V_1;
		NullCheck(L_37);
		bool L_38 = L_37->get_active_9();
		if (!L_38)
		{
			goto IL_029c;
		}
	}
	{
		// SetState(active, linked: false, discrete: true);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_39 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_40 = V_1;
		NullCheck(L_40);
		bool L_41 = L_40->get_active_9();
		NullCheck(L_39);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_39, L_41, (bool)0, (bool)1, /*hidden argument*/NULL);
		// }
		goto IL_029c;
	}

IL_0101:
	{
		// front.front = null;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_42 = V_1;
		NullCheck(L_42);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_43 = L_42->get_front_6();
		NullCheck(L_43);
		L_43->set_front_6((Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E *)NULL);
		// yield return StartCoroutine(front.Prepare());
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_44 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_45 = V_1;
		NullCheck(L_45);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_46 = L_45->get_front_6();
		NullCheck(L_46);
		RuntimeObject* L_47 = Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F(L_46, (bool)0, /*hidden argument*/NULL);
		NullCheck(L_44);
		Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * L_48 = MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(L_44, L_47, /*hidden argument*/NULL);
		__this->set_U3CU3E2__current_1(L_48);
		__this->set_U3CU3E1__state_0(1);
		return (bool)1;
	}

IL_012e:
	{
		__this->set_U3CU3E1__state_0((-1));
		// front.SetState(front.active);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_49 = V_1;
		NullCheck(L_49);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_50 = L_49->get_front_6();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_51 = V_1;
		NullCheck(L_51);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_52 = L_51->get_front_6();
		NullCheck(L_52);
		bool L_53 = L_52->get_active_9();
		NullCheck(L_50);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_50, L_53, (bool)0, (bool)0, /*hidden argument*/NULL);
		// if (falling)
		bool L_54 = __this->get_falling_5();
		if (!L_54)
		{
			goto IL_0157;
		}
	}
	{
		// yield break;
		return (bool)0;
	}

IL_0157:
	{
		// StartCoroutine(Prepare(moved: true));
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_55 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_56 = V_1;
		NullCheck(L_56);
		RuntimeObject* L_57 = Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F(L_56, (bool)1, /*hidden argument*/NULL);
		NullCheck(L_55);
		MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(L_55, L_57, /*hidden argument*/NULL);
		// Vector3 lastPos = Vector3.zero;
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_58 = Vector3_get_zero_m3CDDCAE94581DF3BB16C4B40A100E28E9C6649C2(/*hidden argument*/NULL);
		__this->set_U3ClastPosU3E5__2_6(L_58);
		goto IL_019a;
	}

IL_0172:
	{
		// lastPos = base.transform.position;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_59 = V_1;
		NullCheck(L_59);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_60 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_59, /*hidden argument*/NULL);
		NullCheck(L_60);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_61 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_60, /*hidden argument*/NULL);
		__this->set_U3ClastPosU3E5__2_6(L_61);
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(2);
		return (bool)1;
	}

IL_0193:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_019a:
	{
		// while (lastPos != base.transform.position)
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_62 = __this->get_U3ClastPosU3E5__2_6();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_63 = V_1;
		NullCheck(L_63);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_64 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_63, /*hidden argument*/NULL);
		NullCheck(L_64);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_65 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_64, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		bool L_66 = Vector3_op_Inequality_mFEEAA4C4BF743FB5B8A47FF4967A5E2C73273D6E(L_62, L_65, /*hidden argument*/NULL);
		if (L_66)
		{
			goto IL_0172;
		}
	}
	{
		// SetState(active, linked: false, front == null);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_67 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_68 = V_1;
		NullCheck(L_68);
		bool L_69 = L_68->get_active_9();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_70 = V_1;
		NullCheck(L_70);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_71 = L_70->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_72 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_71, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		NullCheck(L_67);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_67, L_69, (bool)0, L_72, /*hidden argument*/NULL);
		// }
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * L_73 = __this->get_address_of_U3ClastPosU3E5__2_6();
		il2cpp_codegen_initobj(L_73, sizeof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 ));
		// }
		goto IL_029c;
	}

IL_01dc:
	{
		// if (falling)
		bool L_74 = __this->get_falling_5();
		if (!L_74)
		{
			goto IL_01e6;
		}
	}
	{
		// yield break;
		return (bool)0;
	}

IL_01e6:
	{
		// laser.gameObject.SetActive(value: false);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_75 = V_1;
		NullCheck(L_75);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_76 = L_75->get_laser_4();
		NullCheck(L_76);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_77 = Component_get_gameObject_m0B0570BA8DDD3CD78A9DB568EA18D7317686603C(L_76, /*hidden argument*/NULL);
		NullCheck(L_77);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_77, (bool)0, /*hidden argument*/NULL);
		// StartCoroutine(Prepare(moved: true));
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_78 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_79 = V_1;
		NullCheck(L_79);
		RuntimeObject* L_80 = Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F(L_79, (bool)1, /*hidden argument*/NULL);
		NullCheck(L_78);
		MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(L_78, L_80, /*hidden argument*/NULL);
		// if (front != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_81 = V_1;
		NullCheck(L_81);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_82 = L_81->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_83 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_82, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_83)
		{
			goto IL_026c;
		}
	}
	{
		// Vector3 lastPos = Vector3.zero;
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_84 = Vector3_get_zero_m3CDDCAE94581DF3BB16C4B40A100E28E9C6649C2(/*hidden argument*/NULL);
		__this->set_U3ClastPosU3E5__2_6(L_84);
		goto IL_0248;
	}

IL_0220:
	{
		// lastPos = base.transform.position;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_85 = V_1;
		NullCheck(L_85);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_86 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_85, /*hidden argument*/NULL);
		NullCheck(L_86);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_87 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_86, /*hidden argument*/NULL);
		__this->set_U3ClastPosU3E5__2_6(L_87);
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(3);
		return (bool)1;
	}

IL_0241:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_0248:
	{
		// while (lastPos != base.transform.position)
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_88 = __this->get_U3ClastPosU3E5__2_6();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_89 = V_1;
		NullCheck(L_89);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_90 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_89, /*hidden argument*/NULL);
		NullCheck(L_90);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_91 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_90, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		bool L_92 = Vector3_op_Inequality_mFEEAA4C4BF743FB5B8A47FF4967A5E2C73273D6E(L_88, L_91, /*hidden argument*/NULL);
		if (L_92)
		{
			goto IL_0220;
		}
	}
	{
		// }
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 * L_93 = __this->get_address_of_U3ClastPosU3E5__2_6();
		il2cpp_codegen_initobj(L_93, sizeof(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 ));
	}

IL_026c:
	{
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(4);
		return (bool)1;
	}

IL_027c:
	{
		__this->set_U3CU3E1__state_0((-1));
		// SetState(active, linked: false, front == null);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_94 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_95 = V_1;
		NullCheck(L_95);
		bool L_96 = L_95->get_active_9();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_97 = V_1;
		NullCheck(L_97);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_98 = L_97->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_99 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_98, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		NullCheck(L_94);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_94, L_96, (bool)0, L_99, /*hidden argument*/NULL);
	}

IL_029c:
	{
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(5);
		return (bool)1;
	}

IL_02ac:
	{
		__this->set_U3CU3E1__state_0((-1));
		// gameEvents.j[0, this.x + 3, this.z] = 5;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_100 = V_1;
		NullCheck(L_100);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_101 = L_100->get_gameEvents_16();
		NullCheck(L_101);
		ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* L_102 = L_101->get_j_19();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_103 = V_1;
		NullCheck(L_103);
		int32_t L_104 = L_103->get_x_17();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_105 = V_1;
		NullCheck(L_105);
		int32_t L_106 = L_105->get_z_18();
		NullCheck((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_102);
		((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_102)->SetAt(0, ((int32_t)il2cpp_codegen_add((int32_t)L_104, (int32_t)3)), L_106, (uint8_t)5);
		// }
		return (bool)0;
	}
}
// System.Object Turret/<DynamicUpdate>d__21::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CDynamicUpdateU3Ed__21_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m3DEE07BFBB30D222CEDD6924359CB7110382C100 (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
// System.Void Turret/<DynamicUpdate>d__21::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_Reset_m10652C06EB6171FA252DEDD8D14BE6BA64185C3C (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_Reset_m10652C06EB6171FA252DEDD8D14BE6BA64185C3C_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * L_0 = (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 *)il2cpp_codegen_object_new(NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var);
		NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33(L_0, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_Reset_m10652C06EB6171FA252DEDD8D14BE6BA64185C3C_RuntimeMethod_var);
	}
}
// System.Object Turret/<DynamicUpdate>d__21::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CDynamicUpdateU3Ed__21_System_Collections_IEnumerator_get_Current_m61B357AE983DFE578CE22ECBA48B6DAE50132592 (U3CDynamicUpdateU3Ed__21_t39A6F054407B98D55D3DEB25DA50702DF6AE64AA * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Turret/<EnableAnim>d__20::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnableAnimU3Ed__20__ctor_m6D45F673A5D0150EC311FE20615D1BA383CAE43B (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->set_U3CU3E1__state_0(L_0);
		return;
	}
}
// System.Void Turret/<EnableAnim>d__20::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnableAnimU3Ed__20_System_IDisposable_Dispose_m3DD68BFF2530351F5E32A96AA3F7C79CEBB0795A (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean Turret/<EnableAnim>d__20::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CEnableAnimU3Ed__20_MoveNext_m9DDDDA8D6F4CB1F1D3C7B8F9535110C241EF184A (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CEnableAnimU3Ed__20_MoveNext_m9DDDDA8D6F4CB1F1D3C7B8F9535110C241EF184A_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * V_1 = NULL;
	{
		int32_t L_0 = __this->get_U3CU3E1__state_0();
		V_0 = L_0;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_1 = __this->get_U3CU3E4__this_2();
		V_1 = L_1;
		int32_t L_2 = V_0;
		switch (L_2)
		{
			case 0:
			{
				goto IL_0022;
			}
			case 1:
			{
				goto IL_0065;
			}
			case 2:
			{
				goto IL_014b;
			}
		}
	}
	{
		return (bool)0;
	}

IL_0022:
	{
		__this->set_U3CU3E1__state_0((-1));
		// DropEasing easing = new DropEasing(0.5f, 25f, 9f, 0.08f);
		DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA  L_3;
		memset((&L_3), 0, sizeof(L_3));
		DropEasing__ctor_mFBAE9DE2B9CDC9AC8B8E6F74A584F47F06BEC37D((&L_3), (0.5f), (25.0f), (9.0f), (0.08f), /*hidden argument*/NULL);
		__this->set_U3CeasingU3E5__2_3(L_3);
		// float timer = 0f;
		__this->set_U3CtimerU3E5__3_4((0.0f));
		goto IL_006c;
	}

IL_0055:
	{
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(1);
		return (bool)1;
	}

IL_0065:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_006c:
	{
		// while (MainValues.ball.position.z + offSet < base.transform.position.z)
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_4 = ((MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_StaticFields*)il2cpp_codegen_static_fields_for(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var))->get_ball_2();
		NullCheck(L_4);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_5 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_4, /*hidden argument*/NULL);
		float L_6 = L_5.get_z_4();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_7 = V_1;
		NullCheck(L_7);
		float L_8 = L_7->get_offSet_20();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_9 = V_1;
		NullCheck(L_9);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_10 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_9, /*hidden argument*/NULL);
		NullCheck(L_10);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_11 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_10, /*hidden argument*/NULL);
		float L_12 = L_11.get_z_4();
		if ((((float)((float)il2cpp_codegen_add((float)L_6, (float)L_8))) < ((float)L_12)))
		{
			goto IL_0055;
		}
	}
	{
		goto IL_0152;
	}

IL_0099:
	{
		// if (timer > 0.08f && !ready)
		float L_13 = __this->get_U3CtimerU3E5__3_4();
		if ((!(((float)L_13) > ((float)(0.08f)))))
		{
			goto IL_00e3;
		}
	}
	{
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_14 = V_1;
		NullCheck(L_14);
		bool L_15 = L_14->get_ready_10();
		if (L_15)
		{
			goto IL_00e3;
		}
	}
	{
		// ready = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_16 = V_1;
		NullCheck(L_16);
		L_16->set_ready_10((bool)1);
		// SetState(active);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_17 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_18 = V_1;
		NullCheck(L_18);
		bool L_19 = L_18->get_active_9();
		NullCheck(L_17);
		Turret_SetState_m934ED8ADFE7473662CFA1FB99142691EDD56DCB7(L_17, L_19, (bool)0, (bool)0, /*hidden argument*/NULL);
		// gameEvents.j[0, x + 3, z] = 5;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_20 = V_1;
		NullCheck(L_20);
		GameEvents_t29804E519E7D24A1EEBAAC03B3B60374D5DF4446 * L_21 = L_20->get_gameEvents_16();
		NullCheck(L_21);
		ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB* L_22 = L_21->get_j_19();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_23 = V_1;
		NullCheck(L_23);
		int32_t L_24 = L_23->get_x_17();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_25 = V_1;
		NullCheck(L_25);
		int32_t L_26 = L_25->get_z_18();
		NullCheck((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_22);
		((ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)(ByteU5BU2CU2CU5D_t7F7814FB65FA6EB3B89178D49157277C1E2B20CB*)L_22)->SetAt(0, ((int32_t)il2cpp_codegen_add((int32_t)L_24, (int32_t)3)), L_26, (uint8_t)5);
	}

IL_00e3:
	{
		// timer += Time.deltaTime;
		float L_27 = __this->get_U3CtimerU3E5__3_4();
		float L_28 = Time_get_deltaTime_m16F98FC9BA931581236008C288E3B25CBCB7C81E(/*hidden argument*/NULL);
		__this->set_U3CtimerU3E5__3_4(((float)il2cpp_codegen_add((float)L_27, (float)L_28)));
		// turretHead.transform.localPosition = new Vector3(0f, 0f, easing.GetAnimationEasing(0f, 0.3f, timer) * -1f + 0.3f);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_29 = V_1;
		NullCheck(L_29);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_30 = L_29->get_turretHead_5();
		NullCheck(L_30);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_31 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_30, /*hidden argument*/NULL);
		DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA * L_32 = __this->get_address_of_U3CeasingU3E5__2_3();
		float L_33 = __this->get_U3CtimerU3E5__3_4();
		float L_34 = DropEasing_GetAnimationEasing_m925F994478219E9FB149BA9374923F351111A630((DropEasing_t59F4B9312FA0A9080BD5D06C6FC4D453D760C2BA *)L_32, (0.0f), (0.3f), L_33, /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_35;
		memset((&L_35), 0, sizeof(L_35));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_35), (0.0f), (0.0f), ((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_multiply((float)L_34, (float)(-1.0f))), (float)(0.3f))), /*hidden argument*/NULL);
		NullCheck(L_31);
		Transform_set_localPosition_m275F5550DD939F83AFEB5E8D681131172E2E1728(L_31, L_35, /*hidden argument*/NULL);
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(2);
		return (bool)1;
	}

IL_014b:
	{
		__this->set_U3CU3E1__state_0((-1));
	}

IL_0152:
	{
		// while (timer < 1.2f)
		float L_36 = __this->get_U3CtimerU3E5__3_4();
		if ((((float)L_36) < ((float)(1.2f))))
		{
			goto IL_0099;
		}
	}
	{
		// turretHead.transform.localPosition = new Vector3(0f, 0f, 0f);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_37 = V_1;
		NullCheck(L_37);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_38 = L_37->get_turretHead_5();
		NullCheck(L_38);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_39 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_38, /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_40;
		memset((&L_40), 0, sizeof(L_40));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_40), (0.0f), (0.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_39);
		Transform_set_localPosition_m275F5550DD939F83AFEB5E8D681131172E2E1728(L_39, L_40, /*hidden argument*/NULL);
		// }
		return (bool)0;
	}
}
// System.Object Turret/<EnableAnim>d__20::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CEnableAnimU3Ed__20_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mF770711CEFA27684ADD4157400747B753263FDDC (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
// System.Void Turret/<EnableAnim>d__20::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_Reset_m60BAE57855DD31882CD3BA06AE0E5C1017B2B4B0 (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_Reset_m60BAE57855DD31882CD3BA06AE0E5C1017B2B4B0_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * L_0 = (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 *)il2cpp_codegen_object_new(NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var);
		NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33(L_0, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_Reset_m60BAE57855DD31882CD3BA06AE0E5C1017B2B4B0_RuntimeMethod_var);
	}
}
// System.Object Turret/<EnableAnim>d__20::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CEnableAnimU3Ed__20_System_Collections_IEnumerator_get_Current_mFF624DCDEA844C350F10E6CE44497E7D7942E4BA (U3CEnableAnimU3Ed__20_t55C88CDF4140947596CB674CB65CBD5B9563F224 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Turret/<Prepare>d__25::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPrepareU3Ed__25__ctor_mA3DF8E50DA5B02FA49C63ACD4F0594CC048A7EA9 (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->set_U3CU3E1__state_0(L_0);
		return;
	}
}
// System.Void Turret/<Prepare>d__25::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPrepareU3Ed__25_System_IDisposable_Dispose_mC62F26E69A3E2217C90CABB5F74BE1F5E661082A (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean Turret/<Prepare>d__25::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPrepareU3Ed__25_MoveNext_mA0663E7400BC87B8133D14F51827D8B1055ED816 (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CPrepareU3Ed__25_MoveNext_mA0663E7400BC87B8133D14F51827D8B1055ED816_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * V_1 = NULL;
	int32_t V_2 = 0;
	Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * V_3 = NULL;
	int32_t G_B5_0 = 0;
	int32_t G_B4_0 = 0;
	int32_t G_B6_0 = 0;
	int32_t G_B6_1 = 0;
	int32_t G_B24_0 = 0;
	int32_t G_B23_0 = 0;
	int32_t G_B25_0 = 0;
	int32_t G_B25_1 = 0;
	{
		int32_t L_0 = __this->get_U3CU3E1__state_0();
		V_0 = L_0;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_1 = __this->get_U3CU3E4__this_2();
		V_1 = L_1;
		int32_t L_2 = V_0;
		switch (L_2)
		{
			case 0:
			{
				goto IL_0022;
			}
			case 1:
			{
				goto IL_0039;
			}
			case 2:
			{
				goto IL_012d;
			}
		}
	}
	{
		return (bool)0;
	}

IL_0022:
	{
		__this->set_U3CU3E1__state_0((-1));
		// yield return null;
		__this->set_U3CU3E2__current_1(NULL);
		__this->set_U3CU3E1__state_0(1);
		return (bool)1;
	}

IL_0039:
	{
		__this->set_U3CU3E1__state_0((-1));
		// effector = new bool[11];
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_3 = V_1;
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_4 = (BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040*)(BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040*)SZArrayNew(BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040_il2cpp_TypeInfo_var, (uint32_t)((int32_t)11));
		NullCheck(L_3);
		L_3->set_effector_21(L_4);
		// int num = x + 1 + (inverse ? 1 : (-1));
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_5 = V_1;
		NullCheck(L_5);
		int32_t L_6 = L_5->get_x_17();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_7 = V_1;
		NullCheck(L_7);
		bool L_8 = L_7->get_inverse_12();
		G_B4_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_6, (int32_t)1));
		if (L_8)
		{
			G_B5_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_6, (int32_t)1));
			goto IL_0060;
		}
	}
	{
		G_B6_0 = (-1);
		G_B6_1 = G_B4_0;
		goto IL_0061;
	}

IL_0060:
	{
		G_B6_0 = 1;
		G_B6_1 = G_B5_0;
	}

IL_0061:
	{
		V_2 = ((int32_t)il2cpp_codegen_add((int32_t)G_B6_1, (int32_t)G_B6_0));
	}

IL_0063:
	{
		// if (tileGenerator.levelVisuals[num, z].Enemy != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_9 = V_1;
		NullCheck(L_9);
		TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * L_10 = L_9->get_tileGenerator_15();
		NullCheck(L_10);
		StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* L_11 = L_10->get_levelVisuals_21();
		int32_t L_12 = V_2;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_13 = V_1;
		NullCheck(L_13);
		int32_t L_14 = L_13->get_z_18();
		NullCheck((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_11);
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_15 = ((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_11)->GetAt(L_12, L_14);
		NullCheck(L_15);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_16 = L_15->get_Enemy_1();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_17 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_16, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_17)
		{
			goto IL_0148;
		}
	}
	{
		// Turret component = tileGenerator.levelVisuals[num, z].Enemy.GetComponent<Turret>();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_18 = V_1;
		NullCheck(L_18);
		TileGenerator_t13816590584CAC5CFF04EA095A87A945405C14D4 * L_19 = L_18->get_tileGenerator_15();
		NullCheck(L_19);
		StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003* L_20 = L_19->get_levelVisuals_21();
		int32_t L_21 = V_2;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_22 = V_1;
		NullCheck(L_22);
		int32_t L_23 = L_22->get_z_18();
		NullCheck((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_20);
		Storage_t3E5B6489C2F8F4D4A307E53904795AE7B7CCBF5C * L_24 = ((StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)(StorageU5BU2CU5D_t971D7CC5D4FC8C8B45BA214AE1A82CB88D9A2003*)L_20)->GetAt(L_21, L_23);
		NullCheck(L_24);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_25 = L_24->get_Enemy_1();
		NullCheck(L_25);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_26 = GameObject_GetComponent_TisTurret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E_m233AA4B734625BCD9E3885E6553F89663128EBA1(L_25, /*hidden argument*/GameObject_GetComponent_TisTurret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E_m233AA4B734625BCD9E3885E6553F89663128EBA1_RuntimeMethod_var);
		V_3 = L_26;
		// if (component != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_27 = V_3;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_28 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_27, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_28)
		{
			goto IL_013f;
		}
	}
	{
		// if (component.inverse == !inverse)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_29 = V_3;
		NullCheck(L_29);
		bool L_30 = L_29->get_inverse_12();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_31 = V_1;
		NullCheck(L_31);
		bool L_32 = L_31->get_inverse_12();
		if ((!(((uint32_t)L_30) == ((uint32_t)((((int32_t)L_32) == ((int32_t)0))? 1 : 0)))))
		{
			goto IL_0136;
		}
	}
	{
		// front = component;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_33 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_34 = V_3;
		NullCheck(L_33);
		L_33->set_front_6(L_34);
		// distance = Vector3.Distance(base.transform.position, front.transform.position);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_35 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_36 = V_1;
		NullCheck(L_36);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_37 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_36, /*hidden argument*/NULL);
		NullCheck(L_37);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_38 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_37, /*hidden argument*/NULL);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_39 = V_1;
		NullCheck(L_39);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_40 = L_39->get_front_6();
		NullCheck(L_40);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_41 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_40, /*hidden argument*/NULL);
		NullCheck(L_41);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_42 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_41, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		float L_43 = Vector3_Distance_mE316E10B9B319A5C2A29F86E028740FD528149E7(L_38, L_42, /*hidden argument*/NULL);
		NullCheck(L_35);
		L_35->set_distance_13(L_43);
		// if (front.front != this)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_44 = V_1;
		NullCheck(L_44);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_45 = L_44->get_front_6();
		NullCheck(L_45);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_46 = L_45->get_front_6();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_47 = V_1;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_48 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_46, L_47, /*hidden argument*/NULL);
		if (!L_48)
		{
			goto IL_01af;
		}
	}
	{
		// yield return StartCoroutine(front.Prepare());
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_49 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_50 = V_1;
		NullCheck(L_50);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_51 = L_50->get_front_6();
		NullCheck(L_51);
		RuntimeObject* L_52 = Turret_Prepare_m7994A19EB0E5030D7E1F491D2FC50B4A8147AE7F(L_51, (bool)0, /*hidden argument*/NULL);
		NullCheck(L_49);
		Coroutine_tAE7DB2FC70A0AE6477F896F852057CB0754F06EC * L_53 = MonoBehaviour_StartCoroutine_mBF8044CE06A35D76A69669ADD8977D05956616B7(L_49, L_52, /*hidden argument*/NULL);
		__this->set_U3CU3E2__current_1(L_53);
		__this->set_U3CU3E1__state_0(2);
		return (bool)1;
	}

IL_012d:
	{
		__this->set_U3CU3E1__state_0((-1));
		// }
		goto IL_01af;
	}

IL_0136:
	{
		// obstructed = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_54 = V_1;
		NullCheck(L_54);
		L_54->set_obstructed_11((bool)1);
		// }
		goto IL_01af;
	}

IL_013f:
	{
		// obstructed = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_55 = V_1;
		NullCheck(L_55);
		L_55->set_obstructed_11((bool)1);
		// break;
		goto IL_01af;
	}

IL_0148:
	{
		// effector[num + 2] = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_56 = V_1;
		NullCheck(L_56);
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_57 = L_56->get_effector_21();
		int32_t L_58 = V_2;
		NullCheck(L_57);
		(L_57)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_58, (int32_t)2))), (bool)1);
		// if (num <= 0)
		int32_t L_59 = V_2;
		if ((((int32_t)L_59) > ((int32_t)0)))
		{
			goto IL_016b;
		}
	}
	{
		// effector[0] = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_60 = V_1;
		NullCheck(L_60);
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_61 = L_60->get_effector_21();
		NullCheck(L_61);
		(L_61)->SetAt(static_cast<il2cpp_array_size_t>(0), (bool)1);
		// effector[1] = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_62 = V_1;
		NullCheck(L_62);
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_63 = L_62->get_effector_21();
		NullCheck(L_63);
		(L_63)->SetAt(static_cast<il2cpp_array_size_t>(1), (bool)1);
		// break;
		goto IL_01af;
	}

IL_016b:
	{
		// if (num >= 6)
		int32_t L_64 = V_2;
		if ((((int32_t)L_64) < ((int32_t)6)))
		{
			goto IL_0185;
		}
	}
	{
		// effector[9] = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_65 = V_1;
		NullCheck(L_65);
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_66 = L_65->get_effector_21();
		NullCheck(L_66);
		(L_66)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (bool)1);
		// effector[10] = true;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_67 = V_1;
		NullCheck(L_67);
		BooleanU5BU5D_t192C7579715690E25BD5EFED47F3E0FC9DCB2040* L_68 = L_67->get_effector_21();
		NullCheck(L_68);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (bool)1);
		// break;
		goto IL_01af;
	}

IL_0185:
	{
		// if (num < -30 || num > 30)
		int32_t L_69 = V_2;
		if ((((int32_t)L_69) < ((int32_t)((int32_t)-30))))
		{
			goto IL_018f;
		}
	}
	{
		int32_t L_70 = V_2;
		if ((((int32_t)L_70) <= ((int32_t)((int32_t)30))))
		{
			goto IL_019b;
		}
	}

IL_018f:
	{
		// Debug.Log("Loop search limit reached!");
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708(_stringLiteral76D5DAACF6A02C3CFD067B94F6BF605A3BDD8B89, /*hidden argument*/NULL);
		// break;
		goto IL_01af;
	}

IL_019b:
	{
		// num += (inverse ? 1 : (-1));
		int32_t L_71 = V_2;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_72 = V_1;
		NullCheck(L_72);
		bool L_73 = L_72->get_inverse_12();
		G_B23_0 = L_71;
		if (L_73)
		{
			G_B24_0 = L_71;
			goto IL_01a7;
		}
	}
	{
		G_B25_0 = (-1);
		G_B25_1 = G_B23_0;
		goto IL_01a8;
	}

IL_01a7:
	{
		G_B25_0 = 1;
		G_B25_1 = G_B24_0;
	}

IL_01a8:
	{
		V_2 = ((int32_t)il2cpp_codegen_add((int32_t)G_B25_1, (int32_t)G_B25_0));
		// while (true)
		goto IL_0063;
	}

IL_01af:
	{
		// if (front != null)
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_74 = V_1;
		NullCheck(L_74);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_75 = L_74->get_front_6();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_76 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_75, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_76)
		{
			goto IL_01e3;
		}
	}
	{
		// distance = Vector3.Distance(base.transform.position, front.transform.position);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_77 = V_1;
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_78 = V_1;
		NullCheck(L_78);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_79 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_78, /*hidden argument*/NULL);
		NullCheck(L_79);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_80 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_79, /*hidden argument*/NULL);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_81 = V_1;
		NullCheck(L_81);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_82 = L_81->get_front_6();
		NullCheck(L_82);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_83 = Component_get_transform_m00F05BD782F920C301A7EBA480F3B7A904C07EC9(L_82, /*hidden argument*/NULL);
		NullCheck(L_83);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_84 = Transform_get_position_mF54C3A064F7C8E24F1C56EE128728B2E4485E294(L_83, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720_il2cpp_TypeInfo_var);
		float L_85 = Vector3_Distance_mE316E10B9B319A5C2A29F86E028740FD528149E7(L_80, L_84, /*hidden argument*/NULL);
		NullCheck(L_77);
		L_77->set_distance_13(L_85);
	}

IL_01e3:
	{
		// laser.localScale = new Vector3(1f, 1f, distance);
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_86 = V_1;
		NullCheck(L_86);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_87 = L_86->get_laser_4();
		Turret_t5BCEE2BDBDB2299F076303C640ED29C5ABAD354E * L_88 = V_1;
		NullCheck(L_88);
		float L_89 = L_88->get_distance_13();
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_90;
		memset((&L_90), 0, sizeof(L_90));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_90), (1.0f), (1.0f), L_89, /*hidden argument*/NULL);
		NullCheck(L_87);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(L_87, L_90, /*hidden argument*/NULL);
		// }
		return (bool)0;
	}
}
// System.Object Turret/<Prepare>d__25::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CPrepareU3Ed__25_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mA75813A3F9EE09A798D880AA4ACAFAC7DA1A15AE (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
// System.Void Turret/<Prepare>d__25::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPrepareU3Ed__25_System_Collections_IEnumerator_Reset_m59A160CE767036DA8330272F6749923D64A2E7DD (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (U3CPrepareU3Ed__25_System_Collections_IEnumerator_Reset_m59A160CE767036DA8330272F6749923D64A2E7DD_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 * L_0 = (NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010 *)il2cpp_codegen_object_new(NotSupportedException_tE75B318D6590A02A5D9B29FD97409B1750FA0010_il2cpp_TypeInfo_var);
		NotSupportedException__ctor_mA121DE1CAC8F25277DEB489DC7771209D91CAE33(L_0, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, U3CPrepareU3Ed__25_System_Collections_IEnumerator_Reset_m59A160CE767036DA8330272F6749923D64A2E7DD_RuntimeMethod_var);
	}
}
// System.Object Turret/<Prepare>d__25::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * U3CPrepareU3Ed__25_System_Collections_IEnumerator_get_Current_mF98FF02245DB588E0F9283DEBBFCCB3986D15078 (U3CPrepareU3Ed__25_t7C122ADD384ADBFF6218939A708F244370DBCDE5 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_U3CU3E2__current_1();
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TurretEditor::LoadData(Editor1,System.String,System.Int32,System.Int32,UnityEngine.Transform)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_LoadData_mBA700867638C5F16DAFB55AA5EFCBEE45ECDB29D (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * ___editor0, String_t* ___args1, int32_t ___x2, int32_t ___y3, Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * ___obj4, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TurretEditor_LoadData_mBA700867638C5F16DAFB55AA5EFCBEE45ECDB29D_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* V_0 = NULL;
	Il2CppChar V_1 = 0x0;
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B2_0 = NULL;
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B3_1 = NULL;
	{
		// this.x = x;
		int32_t L_0 = ___x2;
		__this->set_x_15(L_0);
		// this.y = y;
		int32_t L_1 = ___y3;
		__this->set_y_16(L_1);
		// this.editor = editor;
		Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * L_2 = ___editor0;
		__this->set_editor_9(L_2);
		// this.obj = obj;
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_3 = ___obj4;
		__this->set_obj_10(L_3);
		// string[] array = args.Split('_');
		String_t* L_4 = ___args1;
		CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* L_5 = (CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2*)(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2*)SZArrayNew(CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2_il2cpp_TypeInfo_var, (uint32_t)1);
		CharU5BU5D_t4CC6ABF0AD71BEC97E3C2F1E9C5677E46D3A75C2* L_6 = L_5;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(0), (Il2CppChar)((int32_t)95));
		NullCheck(L_4);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_7 = String_Split_m13262358217AD2C119FD1B9733C3C0289D608512(L_4, L_6, /*hidden argument*/NULL);
		V_0 = L_7;
		// group = int.Parse(array[1]);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_8 = V_0;
		NullCheck(L_8);
		int32_t L_9 = 1;
		String_t* L_10 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		int32_t L_11 = Int32_Parse_m5807B6243415790250FC25168F767C08FC16FDEA(L_10, /*hidden argument*/NULL);
		__this->set_group_12(L_11);
		// inverse = array[0][0].Equals('i');
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_12 = V_0;
		NullCheck(L_12);
		int32_t L_13 = 0;
		String_t* L_14 = (L_12)->GetAt(static_cast<il2cpp_array_size_t>(L_13));
		NullCheck(L_14);
		Il2CppChar L_15 = String_get_Chars_m14308AC3B95F8C1D9F1D1055B116B37D595F1D96(L_14, 0, /*hidden argument*/NULL);
		V_1 = L_15;
		bool L_16 = Char_Equals_mF5F094BED35D6DE2ACEAE25F6FEF524B8BD9CBAC((Il2CppChar*)(&V_1), ((int32_t)105), /*hidden argument*/NULL);
		__this->set_inverse_13(L_16);
		// this.obj.localScale = new Vector3((!inverse) ? 1 : (-1), 1f, 1f);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_17 = __this->get_obj_10();
		bool L_18 = __this->get_inverse_13();
		G_B1_0 = L_17;
		if (!L_18)
		{
			G_B2_0 = L_17;
			goto IL_0068;
		}
	}
	{
		G_B3_0 = (-1);
		G_B3_1 = G_B1_0;
		goto IL_0069;
	}

IL_0068:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0069:
	{
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_19;
		memset((&L_19), 0, sizeof(L_19));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_19), (((float)((float)G_B3_0))), (1.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(G_B3_1);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(G_B3_1, L_19, /*hidden argument*/NULL);
		// active = array[0][1].Equals('t');
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_20 = V_0;
		NullCheck(L_20);
		int32_t L_21 = 0;
		String_t* L_22 = (L_20)->GetAt(static_cast<il2cpp_array_size_t>(L_21));
		NullCheck(L_22);
		Il2CppChar L_23 = String_get_Chars_m14308AC3B95F8C1D9F1D1055B116B37D595F1D96(L_22, 1, /*hidden argument*/NULL);
		V_1 = L_23;
		bool L_24 = Char_Equals_mF5F094BED35D6DE2ACEAE25F6FEF524B8BD9CBAC((Il2CppChar*)(&V_1), ((int32_t)116), /*hidden argument*/NULL);
		__this->set_active_14(L_24);
		// offSet = float.Parse(array[2], MainValues.GetCI());
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_25 = V_0;
		NullCheck(L_25);
		int32_t L_26 = 2;
		String_t* L_27 = (L_25)->GetAt(static_cast<il2cpp_array_size_t>(L_26));
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_28 = MainValues_GetCI_m10FCE0EF5A416BED7DB0D0843CAF465C47F7BC2E(/*hidden argument*/NULL);
		float L_29 = Single_Parse_m341EA42F7782B136FA7335771DA3C6C96AF6BD86(L_27, L_28, /*hidden argument*/NULL);
		__this->set_offSet_11(L_29);
		// offsetEditor.text = array[2];
		InputField_t533609195B110760BCFF00B746C87D81969CB005 * L_30 = __this->get_offsetEditor_8();
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_31 = V_0;
		NullCheck(L_31);
		int32_t L_32 = 2;
		String_t* L_33 = (L_31)->GetAt(static_cast<il2cpp_array_size_t>(L_32));
		NullCheck(L_30);
		InputField_set_text_m172924B88B50056001C94A68403D06B8A3922602(L_30, L_33, /*hidden argument*/NULL);
		// groupEditor.text = array[1];
		InputField_t533609195B110760BCFF00B746C87D81969CB005 * L_34 = __this->get_groupEditor_7();
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_35 = V_0;
		NullCheck(L_35);
		int32_t L_36 = 1;
		String_t* L_37 = (L_35)->GetAt(static_cast<il2cpp_array_size_t>(L_36));
		NullCheck(L_34);
		InputField_set_text_m172924B88B50056001C94A68403D06B8A3922602(L_34, L_37, /*hidden argument*/NULL);
		// inverseQM.SetActive(inverse);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_38 = __this->get_inverseQM_5();
		bool L_39 = __this->get_inverse_13();
		NullCheck(L_38);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_38, L_39, /*hidden argument*/NULL);
		// activeQM.SetActive(active);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_40 = __this->get_activeQM_6();
		bool L_41 = __this->get_active_14();
		NullCheck(L_40);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_40, L_41, /*hidden argument*/NULL);
		// panel.SetActive(value: true);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_42 = __this->get_panel_4();
		NullCheck(L_42);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_42, (bool)1, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::ToogleActiveState()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_ToogleActiveState_m662666B637EC66FF057A7DC34F60B595C97AAD55 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, const RuntimeMethod* method)
{
	{
		// active = !active;
		bool L_0 = __this->get_active_14();
		__this->set_active_14((bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0));
		// activeQM.SetActive(active);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_1 = __this->get_activeQM_6();
		bool L_2 = __this->get_active_14();
		NullCheck(L_1);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_1, L_2, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::ToogleInverseState()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_ToogleInverseState_m622E8B1624C11DF0A9A2CA62A86C318C21E2D857 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, const RuntimeMethod* method)
{
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B2_0 = NULL;
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * G_B3_1 = NULL;
	{
		// inverse = !inverse;
		bool L_0 = __this->get_inverse_13();
		__this->set_inverse_13((bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0));
		// obj.localScale = new Vector3((!inverse) ? 1 : (-1), 1f, 1f);
		Transform_tBB9E78A2766C3C83599A8F66EDE7D1FCAFC66EDA * L_1 = __this->get_obj_10();
		bool L_2 = __this->get_inverse_13();
		G_B1_0 = L_1;
		if (!L_2)
		{
			G_B2_0 = L_1;
			goto IL_0020;
		}
	}
	{
		G_B3_0 = (-1);
		G_B3_1 = G_B1_0;
		goto IL_0021;
	}

IL_0020:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0021:
	{
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_3;
		memset((&L_3), 0, sizeof(L_3));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_3), (((float)((float)G_B3_0))), (1.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(G_B3_1);
		Transform_set_localScale_m7ED1A6E5A87CD1D483515B99D6D3121FB92B0556(G_B3_1, L_3, /*hidden argument*/NULL);
		// inverseQM.SetActive(inverse);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_4 = __this->get_inverseQM_5();
		bool L_5 = __this->get_inverse_13();
		NullCheck(L_4);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_4, L_5, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::SetGroup(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_SetGroup_m08F8789BB493CD5DC379D3C18FE645DF1DA4A089 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, String_t* ___arg0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TurretEditor_SetGroup_m08F8789BB493CD5DC379D3C18FE645DF1DA4A089_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// group = Mathf.Max(int.Parse(arg), 0);
		String_t* L_0 = ___arg0;
		int32_t L_1 = Int32_Parse_m5807B6243415790250FC25168F767C08FC16FDEA(L_0, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		int32_t L_2 = Mathf_Max_mBDE4C6F1883EE3215CD7AE62550B2AC90592BC3F(L_1, 0, /*hidden argument*/NULL);
		__this->set_group_12(L_2);
		// groupEditor.text = group.ToString();
		InputField_t533609195B110760BCFF00B746C87D81969CB005 * L_3 = __this->get_groupEditor_7();
		int32_t* L_4 = __this->get_address_of_group_12();
		String_t* L_5 = Int32_ToString_m1863896DE712BF97C031D55B12E1583F1982DC02((int32_t*)L_4, /*hidden argument*/NULL);
		NullCheck(L_3);
		InputField_set_text_m172924B88B50056001C94A68403D06B8A3922602(L_3, L_5, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::SetTriggerRange(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_SetTriggerRange_m8326D0C335F1E3031D682C5B466572B1CD10FD30 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, String_t* ___arg0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TurretEditor_SetTriggerRange_m8326D0C335F1E3031D682C5B466572B1CD10FD30_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// offSet = Mathf.Clamp(float.Parse(arg, MainValues.GetCI()), 0f, 30f);
		String_t* L_0 = ___arg0;
		IL2CPP_RUNTIME_CLASS_INIT(MainValues_t3C547B34084BCED4B6C5F4651004194308041F16_il2cpp_TypeInfo_var);
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_1 = MainValues_GetCI_m10FCE0EF5A416BED7DB0D0843CAF465C47F7BC2E(/*hidden argument*/NULL);
		float L_2 = Single_Parse_m341EA42F7782B136FA7335771DA3C6C96AF6BD86(L_0, L_1, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_3 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(L_2, (0.0f), (30.0f), /*hidden argument*/NULL);
		__this->set_offSet_11(L_3);
		// offsetEditor.text = offSet.ToString(MainValues.GetCI());
		InputField_t533609195B110760BCFF00B746C87D81969CB005 * L_4 = __this->get_offsetEditor_8();
		float* L_5 = __this->get_address_of_offSet_11();
		CultureInfo_t345AC6924134F039ED9A11F3E03F8E91B6A3225F * L_6 = MainValues_GetCI_m10FCE0EF5A416BED7DB0D0843CAF465C47F7BC2E(/*hidden argument*/NULL);
		String_t* L_7 = Single_ToString_m578EAE7D490B9ACEF7116E4E824DC2F1E8F25A2F((float*)L_5, L_6, /*hidden argument*/NULL);
		NullCheck(L_4);
		InputField_set_text_m172924B88B50056001C94A68403D06B8A3922602(L_4, L_7, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::SaveData()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor_SaveData_m81EA4CC9372E0801AA59F5299EDE753994EC9783 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (TurretEditor_SaveData_m81EA4CC9372E0801AA59F5299EDE753994EC9783_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t G_B2_0 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B2_1 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B2_2 = NULL;
	String_t* G_B2_3 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B2_4 = NULL;
	int32_t G_B1_0 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B1_1 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B1_2 = NULL;
	String_t* G_B1_3 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B1_4 = NULL;
	String_t* G_B3_0 = NULL;
	int32_t G_B3_1 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B3_2 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B3_3 = NULL;
	String_t* G_B3_4 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B3_5 = NULL;
	int32_t G_B5_0 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B5_1 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B5_2 = NULL;
	String_t* G_B5_3 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B5_4 = NULL;
	int32_t G_B4_0 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B4_1 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B4_2 = NULL;
	String_t* G_B4_3 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B4_4 = NULL;
	String_t* G_B6_0 = NULL;
	int32_t G_B6_1 = 0;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B6_2 = NULL;
	ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* G_B6_3 = NULL;
	String_t* G_B6_4 = NULL;
	dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * G_B6_5 = NULL;
	{
		// editor.levelData[x, y].enemyArgs = string.Format("{0}{1}_{2}_{3}", inverse ? "i" : "n", active ? "t" : "f", group, offSet);
		Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * L_0 = __this->get_editor_9();
		NullCheck(L_0);
		dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A* L_1 = L_0->get_levelData_20();
		int32_t L_2 = __this->get_x_15();
		int32_t L_3 = __this->get_y_16();
		NullCheck((dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A*)(dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A*)L_1);
		dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * L_4 = ((dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A*)(dataCapsuleU5BU2CU5D_t4F667536C15E67228F07C9DF8C45026E9C23E87A*)L_1)->GetAt(L_2, L_3);
		ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* L_5 = (ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A*)(ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A*)SZArrayNew(ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A_il2cpp_TypeInfo_var, (uint32_t)4);
		ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* L_6 = L_5;
		bool L_7 = __this->get_inverse_13();
		G_B1_0 = 0;
		G_B1_1 = L_6;
		G_B1_2 = L_6;
		G_B1_3 = _stringLiteral42CE2B75035E1DD0A90924809C1A02BD1AB4F3A0;
		G_B1_4 = L_4;
		if (L_7)
		{
			G_B2_0 = 0;
			G_B2_1 = L_6;
			G_B2_2 = L_6;
			G_B2_3 = _stringLiteral42CE2B75035E1DD0A90924809C1A02BD1AB4F3A0;
			G_B2_4 = L_4;
			goto IL_0038;
		}
	}
	{
		G_B3_0 = _stringLiteralD1854CAE891EC7B29161CCAF79A24B00C274BDAA;
		G_B3_1 = G_B1_0;
		G_B3_2 = G_B1_1;
		G_B3_3 = G_B1_2;
		G_B3_4 = G_B1_3;
		G_B3_5 = G_B1_4;
		goto IL_003d;
	}

IL_0038:
	{
		G_B3_0 = _stringLiteral042DC4512FA3D391C5170CF3AA61E6A638F84342;
		G_B3_1 = G_B2_0;
		G_B3_2 = G_B2_1;
		G_B3_3 = G_B2_2;
		G_B3_4 = G_B2_3;
		G_B3_5 = G_B2_4;
	}

IL_003d:
	{
		NullCheck(G_B3_2);
		ArrayElementTypeCheck (G_B3_2, G_B3_0);
		(G_B3_2)->SetAt(static_cast<il2cpp_array_size_t>(G_B3_1), (RuntimeObject *)G_B3_0);
		ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* L_8 = G_B3_3;
		bool L_9 = __this->get_active_14();
		G_B4_0 = 1;
		G_B4_1 = L_8;
		G_B4_2 = L_8;
		G_B4_3 = G_B3_4;
		G_B4_4 = G_B3_5;
		if (L_9)
		{
			G_B5_0 = 1;
			G_B5_1 = L_8;
			G_B5_2 = L_8;
			G_B5_3 = G_B3_4;
			G_B5_4 = G_B3_5;
			goto IL_004f;
		}
	}
	{
		G_B6_0 = _stringLiteral4A0A19218E082A343A1B17E5333409AF9D98F0F5;
		G_B6_1 = G_B4_0;
		G_B6_2 = G_B4_1;
		G_B6_3 = G_B4_2;
		G_B6_4 = G_B4_3;
		G_B6_5 = G_B4_4;
		goto IL_0054;
	}

IL_004f:
	{
		G_B6_0 = _stringLiteral8EFD86FB78A56A5145ED7739DCB00C78581C5375;
		G_B6_1 = G_B5_0;
		G_B6_2 = G_B5_1;
		G_B6_3 = G_B5_2;
		G_B6_4 = G_B5_3;
		G_B6_5 = G_B5_4;
	}

IL_0054:
	{
		NullCheck(G_B6_2);
		ArrayElementTypeCheck (G_B6_2, G_B6_0);
		(G_B6_2)->SetAt(static_cast<il2cpp_array_size_t>(G_B6_1), (RuntimeObject *)G_B6_0);
		ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* L_10 = G_B6_3;
		int32_t L_11 = __this->get_group_12();
		int32_t L_12 = L_11;
		RuntimeObject * L_13 = Box(Int32_t585191389E07734F19F3156FF88FB3EF4800D102_il2cpp_TypeInfo_var, &L_12);
		NullCheck(L_10);
		ArrayElementTypeCheck (L_10, L_13);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject *)L_13);
		ObjectU5BU5D_t3C9242B5C88A48B2A5BD9FDA6CD0024E792AF08A* L_14 = L_10;
		float L_15 = __this->get_offSet_11();
		float L_16 = L_15;
		RuntimeObject * L_17 = Box(Single_tDDDA9169C4E4E308AC6D7A824F9B28DC82204AE1_il2cpp_TypeInfo_var, &L_16);
		NullCheck(L_14);
		ArrayElementTypeCheck (L_14, L_17);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject *)L_17);
		String_t* L_18 = String_Format_mA3AC3FE7B23D97F3A5BAA082D25B0E01B341A865(G_B6_4, L_14, /*hidden argument*/NULL);
		NullCheck(G_B6_5);
		G_B6_5->set_enemyArgs_3(L_18);
		// editor.cantInteract = false;
		Editor1_t17D50DD4F59805766C1EF975B6B4C5FBD0EC42FD * L_19 = __this->get_editor_9();
		NullCheck(L_19);
		L_19->set_cantInteract_7((bool)0);
		// panel.SetActive(value: false);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_20 = __this->get_panel_4();
		NullCheck(L_20);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_20, (bool)0, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void TurretEditor::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TurretEditor__ctor_mD0D8026A4674E75E435115ADDB346E38EDE51E90 (TurretEditor_t7E04305BD1F3DD17D1A444EEE1DFD0CEC8EB70AF * __this, const RuntimeMethod* method)
{
	{
		// private int x = -13;
		__this->set_x_15(((int32_t)-13));
		// private int y = -13;
		__this->set_y_16(((int32_t)-13));
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void UIController::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController_Start_m15E91565B003DEB2B4898F1FF002EDD1B7554D9B (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIController_Start_m15E91565B003DEB2B4898F1FF002EDD1B7554D9B_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// anim.speed = 0f;
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_0 = __this->get_anim_21();
		NullCheck(L_0);
		Animator_set_speed_mEA558D196D84684744A642A56AFBF22F16448813(L_0, (0.0f), /*hidden argument*/NULL);
		// anim.Play("UI_Start", 0, 0f);
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_1 = __this->get_anim_21();
		NullCheck(L_1);
		Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50(L_1, _stringLiteral9B7481C30D9CEDD099DD6FFFD24CF72A968991D8, 0, (0.0f), /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void UIController::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController_Update_m418FDF444584AAE6D1F04C2509D0E935A4330F1D (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIController_Update_m418FDF444584AAE6D1F04C2509D0E935A4330F1D_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	float V_0 = 0.0f;
	float V_1 = 0.0f;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	float V_5 = 0.0f;
	float V_6 = 0.0f;
	{
		// if (reset)
		bool L_0 = __this->get_reset_4();
		if (!L_0)
		{
			goto IL_0022;
		}
	}
	{
		// progress = 0f;
		__this->set_progress_23((0.0f));
		// reset = false;
		__this->set_reset_4((bool)0);
		// base.enabled = false;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)0, /*hidden argument*/NULL);
		// return;
		return;
	}

IL_0022:
	{
		// progress += Time.deltaTime;
		float L_1 = __this->get_progress_23();
		float L_2 = Time_get_deltaTime_m16F98FC9BA931581236008C288E3B25CBCB7C81E(/*hidden argument*/NULL);
		__this->set_progress_23(((float)il2cpp_codegen_add((float)L_1, (float)L_2)));
		// if (executionType == 1)
		uint8_t L_3 = __this->get_executionType_22();
		if ((!(((uint32_t)L_3) == ((uint32_t)1))))
		{
			goto IL_0072;
		}
	}
	{
		// anim.Play("UI_Start", 0, progress * 4f);
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_4 = __this->get_anim_21();
		float L_5 = __this->get_progress_23();
		NullCheck(L_4);
		Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50(L_4, _stringLiteral9B7481C30D9CEDD099DD6FFFD24CF72A968991D8, 0, ((float)il2cpp_codegen_multiply((float)L_5, (float)(4.0f))), /*hidden argument*/NULL);
		// if (progress > 0.25f)
		float L_6 = __this->get_progress_23();
		if ((!(((float)L_6) > ((float)(0.25f)))))
		{
			goto IL_0312;
		}
	}
	{
		// base.enabled = false;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)0, /*hidden argument*/NULL);
		// }
		return;
	}

IL_0072:
	{
		// else if (executionType == 2)
		uint8_t L_7 = __this->get_executionType_22();
		if ((!(((uint32_t)L_7) == ((uint32_t)2))))
		{
			goto IL_01e4;
		}
	}
	{
		// float num = Mathf.Lerp(1f, 2.25f, 1f);
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_8 = Mathf_Lerp_m9A74C5A0C37D0CDF45EE66E7774D12A9B93B1364((1.0f), (2.25f), (1.0f), /*hidden argument*/NULL);
		V_0 = L_8;
		// num += 0.25f;
		float L_9 = V_0;
		V_0 = ((float)il2cpp_codegen_add((float)L_9, (float)(0.25f)));
		// float normalizedTime = Mathf.Clamp(progress / 2f, 0f, 0.375f);
		float L_10 = __this->get_progress_23();
		float L_11 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)((float)L_10/(float)(2.0f))), (0.0f), (0.375f), /*hidden argument*/NULL);
		V_1 = L_11;
		// float num2 = 1f;
		V_2 = (1.0f);
		// float num3 = 0.5f;
		V_3 = (0.5f);
		// if (crownMax == 0 && gemsMax == 0)
		uint8_t L_12 = __this->get_crownMax_6();
		if (L_12)
		{
			goto IL_00df;
		}
	}
	{
		uint8_t L_13 = __this->get_gemsMax_5();
		if (L_13)
		{
			goto IL_00df;
		}
	}
	{
		// num2 = 0f;
		V_2 = (0.0f);
		// num3 = 2.5f;
		V_3 = (2.5f);
	}

IL_00df:
	{
		// if (progress > num + num2)
		float L_14 = __this->get_progress_23();
		float L_15 = V_0;
		float L_16 = V_2;
		if ((!(((float)L_14) > ((float)((float)il2cpp_codegen_add((float)L_15, (float)L_16))))))
		{
			goto IL_0110;
		}
	}
	{
		// normalizedTime = Mathf.Clamp((progress - (num + 1f) + num3) / 2f, 0.375f, 1f);
		float L_17 = __this->get_progress_23();
		float L_18 = V_0;
		float L_19 = V_3;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_20 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)((float)((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_subtract((float)L_17, (float)((float)il2cpp_codegen_add((float)L_18, (float)(1.0f))))), (float)L_19))/(float)(2.0f))), (0.375f), (1.0f), /*hidden argument*/NULL);
		V_1 = L_20;
	}

IL_0110:
	{
		// anim.Play("UI_Win", 0, normalizedTime);
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_21 = __this->get_anim_21();
		float L_22 = V_1;
		NullCheck(L_21);
		Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50(L_21, _stringLiteral7EB0BD0FE80F31EB961DF23B99B753FB9B39E2C5, 0, L_22, /*hidden argument*/NULL);
		// finalPercentage.text = Mathf.Clamp(Mathf.InverseLerp(1f, 2.25f, progress) * 100f, 0f, 100f).ToString("0") + "%";
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_23 = __this->get_finalPercentage_10();
		float L_24 = __this->get_progress_23();
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_25 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31((1.0f), (2.25f), L_24, /*hidden argument*/NULL);
		float L_26 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)il2cpp_codegen_multiply((float)L_25, (float)(100.0f))), (0.0f), (100.0f), /*hidden argument*/NULL);
		V_4 = L_26;
		String_t* L_27 = Single_ToString_m211B5E14B0C60667C56838D5C3788CFA58670DDE((float*)(&V_4), _stringLiteralB6589FC6AB0DC82CF12099D1C2D40AB994E8410C, /*hidden argument*/NULL);
		String_t* L_28 = String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE(L_27, _stringLiteral4345CB1FA27885A8FBFE7C0C830A592CC76A552B, /*hidden argument*/NULL);
		NullCheck(L_23);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_23, L_28);
		// finalProgress.value = Mathf.Clamp(Mathf.InverseLerp(1f, 2.25f, progress), 0f, 1f);
		Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 * L_29 = __this->get_finalProgress_15();
		float L_30 = __this->get_progress_23();
		float L_31 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31((1.0f), (2.25f), L_30, /*hidden argument*/NULL);
		float L_32 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(L_31, (0.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(L_29);
		VirtActionInvoker1< float >::Invoke(47 /* System.Void UnityEngine.UI.Slider::set_value(System.Single) */, L_29, L_32);
		// gemsAmount.text = Mathf.Clamp(Mathf.InverseLerp(num, num + 1f, progress) * (float)(int)gemsMax, 0f, (int)gems).ToString("0");
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_33 = __this->get_gemsAmount_12();
		float L_34 = V_0;
		float L_35 = V_0;
		float L_36 = __this->get_progress_23();
		float L_37 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31(L_34, ((float)il2cpp_codegen_add((float)L_35, (float)(1.0f))), L_36, /*hidden argument*/NULL);
		uint8_t L_38 = __this->get_gemsMax_5();
		uint8_t L_39 = __this->get_gems_7();
		float L_40 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)il2cpp_codegen_multiply((float)L_37, (float)(((float)((float)L_38))))), (0.0f), (((float)((float)L_39))), /*hidden argument*/NULL);
		V_4 = L_40;
		String_t* L_41 = Single_ToString_m211B5E14B0C60667C56838D5C3788CFA58670DDE((float*)(&V_4), _stringLiteralB6589FC6AB0DC82CF12099D1C2D40AB994E8410C, /*hidden argument*/NULL);
		NullCheck(L_33);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_33, L_41);
		// }
		return;
	}

IL_01e4:
	{
		// else if (executionType == 3)
		uint8_t L_42 = __this->get_executionType_22();
		if ((!(((uint32_t)L_42) == ((uint32_t)3))))
		{
			goto IL_0312;
		}
	}
	{
		// float num4 = Mathf.Lerp(1f, 2.25f, percentage / 100f);
		float L_43 = __this->get_percentage_9();
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_44 = Mathf_Lerp_m9A74C5A0C37D0CDF45EE66E7774D12A9B93B1364((1.0f), (2.25f), ((float)((float)L_43/(float)(100.0f))), /*hidden argument*/NULL);
		V_5 = L_44;
		// num4 += 0.25f;
		float L_45 = V_5;
		V_5 = ((float)il2cpp_codegen_add((float)L_45, (float)(0.25f)));
		// float normalizedTime2 = Mathf.Clamp(progress / 2f, 0f, 1f);
		float L_46 = __this->get_progress_23();
		float L_47 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)((float)L_46/(float)(2.0f))), (0.0f), (1.0f), /*hidden argument*/NULL);
		V_6 = L_47;
		// anim.Play("UI_Lose", 0, normalizedTime2);
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_48 = __this->get_anim_21();
		float L_49 = V_6;
		NullCheck(L_48);
		Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50(L_48, _stringLiteral539F277F0DF7B089BE960ADF2CCB0ED9809C87EB, 0, L_49, /*hidden argument*/NULL);
		// finalPercentage.text = Mathf.Clamp(Mathf.InverseLerp(1f, 2.25f, progress) * 100f, 0f, percentage).ToString("0") + "%";
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_50 = __this->get_finalPercentage_10();
		float L_51 = __this->get_progress_23();
		float L_52 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31((1.0f), (2.25f), L_51, /*hidden argument*/NULL);
		float L_53 = __this->get_percentage_9();
		float L_54 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)il2cpp_codegen_multiply((float)L_52, (float)(100.0f))), (0.0f), L_53, /*hidden argument*/NULL);
		V_4 = L_54;
		String_t* L_55 = Single_ToString_m211B5E14B0C60667C56838D5C3788CFA58670DDE((float*)(&V_4), _stringLiteralB6589FC6AB0DC82CF12099D1C2D40AB994E8410C, /*hidden argument*/NULL);
		String_t* L_56 = String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE(L_55, _stringLiteral4345CB1FA27885A8FBFE7C0C830A592CC76A552B, /*hidden argument*/NULL);
		NullCheck(L_50);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_50, L_56);
		// finalProgress.value = Mathf.Clamp(Mathf.InverseLerp(1f, 2.25f, progress), 0f, percentage / 100f);
		Slider_t0654A41304B5CE7074CA86F4E66CB681D0D52C09 * L_57 = __this->get_finalProgress_15();
		float L_58 = __this->get_progress_23();
		float L_59 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31((1.0f), (2.25f), L_58, /*hidden argument*/NULL);
		float L_60 = __this->get_percentage_9();
		float L_61 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(L_59, (0.0f), ((float)((float)L_60/(float)(100.0f))), /*hidden argument*/NULL);
		NullCheck(L_57);
		VirtActionInvoker1< float >::Invoke(47 /* System.Void UnityEngine.UI.Slider::set_value(System.Single) */, L_57, L_61);
		// gemsAmount.text = Mathf.Clamp(Mathf.InverseLerp(num4, num4 + 1f, progress) * (float)(int)gemsMax, 0f, (int)gems).ToString("0");
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_62 = __this->get_gemsAmount_12();
		float L_63 = V_5;
		float L_64 = V_5;
		float L_65 = __this->get_progress_23();
		float L_66 = Mathf_InverseLerp_m7054CDF25056E9B27D2467F91C95D628508F1F31(L_63, ((float)il2cpp_codegen_add((float)L_64, (float)(1.0f))), L_65, /*hidden argument*/NULL);
		uint8_t L_67 = __this->get_gemsMax_5();
		uint8_t L_68 = __this->get_gems_7();
		float L_69 = Mathf_Clamp_m033DD894F89E6DCCDAFC580091053059C86A4507(((float)il2cpp_codegen_multiply((float)L_66, (float)(((float)((float)L_67))))), (0.0f), (((float)((float)L_68))), /*hidden argument*/NULL);
		V_4 = L_69;
		String_t* L_70 = Single_ToString_m211B5E14B0C60667C56838D5C3788CFA58670DDE((float*)(&V_4), _stringLiteralB6589FC6AB0DC82CF12099D1C2D40AB994E8410C, /*hidden argument*/NULL);
		NullCheck(L_62);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_62, L_70);
	}

IL_0312:
	{
		// }
		return;
	}
}
// System.Void UIController::StartPlay(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController_StartPlay_mCB478DAFA66BB25832185FCF1545731C0EE9373D (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, bool ___restart0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIController_StartPlay_mCB478DAFA66BB25832185FCF1545731C0EE9373D_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (restart)
		bool L_0 = ___restart0;
		if (!L_0)
		{
			goto IL_001a;
		}
	}
	{
		// anim.Play("UI_Start", 0, 0f);
		Animator_tF1A88E66B3B731DDA75A066DBAE9C55837660F5A * L_1 = __this->get_anim_21();
		NullCheck(L_1);
		Animator_Play_m1942D7FB37F84959D2C6A859E11F70791E95FA50(L_1, _stringLiteral9B7481C30D9CEDD099DD6FFFD24CF72A968991D8, 0, (0.0f), /*hidden argument*/NULL);
		// return;
		return;
	}

IL_001a:
	{
		// executionType = 1;
		__this->set_executionType_22((uint8_t)1);
		// progress = 0f;
		__this->set_progress_23((0.0f));
		// base.enabled = true;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)1, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void UIController::Finish(System.Byte,System.Byte,System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController_Finish_mA2B63C99173B229EFF317BF5FD8B2E203F1452F2 (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, uint8_t ___ucrowns0, uint8_t ___ugems1, float ___percent2, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * G_B8_0 = NULL;
	UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * G_B7_0 = NULL;
	int32_t G_B9_0 = 0;
	UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * G_B9_1 = NULL;
	{
		// crowns = ucrowns;
		uint8_t L_0 = ___ucrowns0;
		__this->set_crowns_8(L_0);
		// gems = ugems;
		uint8_t L_1 = ___ugems1;
		__this->set_gems_7(L_1);
		// maxGems.text = gemsMax.ToString();
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_2 = __this->get_maxGems_11();
		uint8_t* L_3 = __this->get_address_of_gemsMax_5();
		String_t* L_4 = Byte_ToString_m461A53F95948CC32D6646704F994C1F38DD8B263((uint8_t*)L_3, /*hidden argument*/NULL);
		NullCheck(L_2);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_2, L_4);
		// crownIndicators[0].SetActive(crownMax == 1);
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_5 = __this->get_crownIndicators_16();
		NullCheck(L_5);
		int32_t L_6 = 0;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_7 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		uint8_t L_8 = __this->get_crownMax_6();
		NullCheck(L_7);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_7, (bool)((((int32_t)L_8) == ((int32_t)1))? 1 : 0), /*hidden argument*/NULL);
		// crownIndicators[1].SetActive(crownMax == 2);
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_9 = __this->get_crownIndicators_16();
		NullCheck(L_9);
		int32_t L_10 = 1;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_11 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		uint8_t L_12 = __this->get_crownMax_6();
		NullCheck(L_11);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_11, (bool)((((int32_t)L_12) == ((int32_t)2))? 1 : 0), /*hidden argument*/NULL);
		// crownIndicators[2].SetActive(crownMax == 3);
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_13 = __this->get_crownIndicators_16();
		NullCheck(L_13);
		int32_t L_14 = 2;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_15 = (L_13)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		uint8_t L_16 = __this->get_crownMax_6();
		NullCheck(L_15);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_15, (bool)((((int32_t)L_16) == ((int32_t)3))? 1 : 0), /*hidden argument*/NULL);
		// gemsIndicators.SetActive(gemsMax > 0);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_17 = __this->get_gemsIndicators_20();
		uint8_t L_18 = __this->get_gemsMax_5();
		NullCheck(L_17);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_17, (bool)((((int32_t)L_18) > ((int32_t)0))? 1 : 0), /*hidden argument*/NULL);
		// percentage = percent;
		float L_19 = ___percent2;
		__this->set_percentage_9(L_19);
		// for (int i = 0; i < crown1.Length; i++)
		V_0 = 0;
		goto IL_00a2;
	}

IL_0085:
	{
		// crown1[i].SetActive(crowns >= 1);
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_20 = __this->get_crown1_17();
		int32_t L_21 = V_0;
		NullCheck(L_20);
		int32_t L_22 = L_21;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_23 = (L_20)->GetAt(static_cast<il2cpp_array_size_t>(L_22));
		uint8_t L_24 = __this->get_crowns_8();
		NullCheck(L_23);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_23, (bool)((((int32_t)((((int32_t)L_24) < ((int32_t)1))? 1 : 0)) == ((int32_t)0))? 1 : 0), /*hidden argument*/NULL);
		// for (int i = 0; i < crown1.Length; i++)
		int32_t L_25 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_25, (int32_t)1));
	}

IL_00a2:
	{
		// for (int i = 0; i < crown1.Length; i++)
		int32_t L_26 = V_0;
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_27 = __this->get_crown1_17();
		NullCheck(L_27);
		if ((((int32_t)L_26) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_27)->max_length)))))))
		{
			goto IL_0085;
		}
	}
	{
		// for (int j = 0; j < crown2.Length; j++)
		V_1 = 0;
		goto IL_00ce;
	}

IL_00b1:
	{
		// crown2[j].SetActive(crowns >= 2);
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_28 = __this->get_crown2_18();
		int32_t L_29 = V_1;
		NullCheck(L_28);
		int32_t L_30 = L_29;
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_31 = (L_28)->GetAt(static_cast<il2cpp_array_size_t>(L_30));
		uint8_t L_32 = __this->get_crowns_8();
		NullCheck(L_31);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_31, (bool)((((int32_t)((((int32_t)L_32) < ((int32_t)2))? 1 : 0)) == ((int32_t)0))? 1 : 0), /*hidden argument*/NULL);
		// for (int j = 0; j < crown2.Length; j++)
		int32_t L_33 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_33, (int32_t)1));
	}

IL_00ce:
	{
		// for (int j = 0; j < crown2.Length; j++)
		int32_t L_34 = V_1;
		GameObjectU5BU5D_tBF9D474747511CF34A040A1697E34C74C19BB520* L_35 = __this->get_crown2_18();
		NullCheck(L_35);
		if ((((int32_t)L_34) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_35)->max_length)))))))
		{
			goto IL_00b1;
		}
	}
	{
		// executionType = byte.Parse(((percent == 100f) ? 2 : 3).ToString());
		float L_36 = ___percent2;
		G_B7_0 = __this;
		if ((((float)L_36) == ((float)(100.0f))))
		{
			G_B8_0 = __this;
			goto IL_00e5;
		}
	}
	{
		G_B9_0 = 3;
		G_B9_1 = G_B7_0;
		goto IL_00e6;
	}

IL_00e5:
	{
		G_B9_0 = 2;
		G_B9_1 = G_B8_0;
	}

IL_00e6:
	{
		V_2 = G_B9_0;
		String_t* L_37 = Int32_ToString_m1863896DE712BF97C031D55B12E1583F1982DC02((int32_t*)(&V_2), /*hidden argument*/NULL);
		uint8_t L_38 = Byte_Parse_mD38B319DF8B00D5AD555EB9601B470D8C202D286(L_37, /*hidden argument*/NULL);
		NullCheck(G_B9_1);
		G_B9_1->set_executionType_22(L_38);
		// crown3.SetActive(crowns >= 3);
		GameObject_tBD1244AD56B4E59AAD76E5E7C9282EC5CE434F0F * L_39 = __this->get_crown3_19();
		uint8_t L_40 = __this->get_crowns_8();
		NullCheck(L_39);
		GameObject_SetActive_m25A39F6D9FB68C51F13313F9804E85ACC937BC04(L_39, (bool)((((int32_t)((((int32_t)L_40) < ((int32_t)3))? 1 : 0)) == ((int32_t)0))? 1 : 0), /*hidden argument*/NULL);
		// progress = 0f;
		__this->set_progress_23((0.0f));
		// base.enabled = true;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)1, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void UIController::SetLevelInfo(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController_SetLevelInfo_m0B3DF6F8E539B36F7575B1FFCA90FFBC13A105B0 (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, String_t* ___name0, String_t* ___author1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIController_SetLevelInfo_m0B3DF6F8E539B36F7575B1FFCA90FFBC13A105B0_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (name != "null")
		String_t* L_0 = ___name0;
		bool L_1 = String_op_Inequality_m0BD184A74F453A72376E81CC6CAEE2556B80493E(L_0, _stringLiteral2BE88CA4242C76E8253AC62474851065032D6833, /*hidden argument*/NULL);
		if (!L_1)
		{
			goto IL_0019;
		}
	}
	{
		// levelName.text = name;
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_2 = __this->get_levelName_13();
		String_t* L_3 = ___name0;
		NullCheck(L_2);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_2, L_3);
	}

IL_0019:
	{
		// if (levelAuthor != null && author != null)
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_4 = __this->get_levelAuthor_14();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_5 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1(L_4, (Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, /*hidden argument*/NULL);
		if (!L_5)
		{
			goto IL_0036;
		}
	}
	{
		String_t* L_6 = ___author1;
		if (!L_6)
		{
			goto IL_0036;
		}
	}
	{
		// levelAuthor.text = author;
		Text_tE9317B57477F4B50AA4C16F460DE6F82DAD6D030 * L_7 = __this->get_levelAuthor_14();
		String_t* L_8 = ___author1;
		NullCheck(L_7);
		VirtActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_7, L_8);
	}

IL_0036:
	{
		// }
		return;
	}
}
// System.Void UIController::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIController__ctor_m2957FB6041970C1305D4DED3E11D4D800E932486 (UIController_t06FB25185FB9B776EF16705D93C83EE95CE1D1EE * __this, const RuntimeMethod* method)
{
	{
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void UIHoverEvent::OnPointerEnter(UnityEngine.EventSystems.PointerEventData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIHoverEvent_OnPointerEnter_m8DCC18751F8B98BCB1CE97962E046E11177DE4AE (UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23 * __this, PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63 * ___eventData0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIHoverEvent_OnPointerEnter_m8DCC18751F8B98BCB1CE97962E046E11177DE4AE_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// hovered.Invoke(arg0: true);
		Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * L_0 = __this->get_hovered_4();
		NullCheck(L_0);
		UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD(L_0, (bool)1, /*hidden argument*/UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD_RuntimeMethod_var);
		// }
		return;
	}
}
// System.Void UIHoverEvent::OnPointerExit(UnityEngine.EventSystems.PointerEventData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIHoverEvent_OnPointerExit_mEC401FE292D034D05D1A62F6BA33412E79043C4A (UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23 * __this, PointerEventData_tC18994283B7753E430E316A62D9E45BA6D644C63 * ___eventData0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (UIHoverEvent_OnPointerExit_mEC401FE292D034D05D1A62F6BA33412E79043C4A_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// hovered.Invoke(arg0: false);
		Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * L_0 = __this->get_hovered_4();
		NullCheck(L_0);
		UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD(L_0, (bool)0, /*hidden argument*/UnityEvent_1_Invoke_mC08FDB684236B6B8DA73ACD1C5C1B6E857014EFD_RuntimeMethod_var);
		// }
		return;
	}
}
// System.Void UIHoverEvent::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UIHoverEvent__ctor_mC5E747796C2236DE992CB525D9ED9DD71B4E00FD (UIHoverEvent_t64673133B6EC56CF765CCD10097FDF93A3ABFA23 * __this, const RuntimeMethod* method)
{
	{
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void UIHoverEvent/Hovered::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Hovered__ctor_mE73949723881DD7379BD0D322D0E974DE8AAF551 (Hovered_t6882D40E01B5649FA155ADC39A60126311F7AE73 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Hovered__ctor_mE73949723881DD7379BD0D322D0E974DE8AAF551_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F(__this, /*hidden argument*/UnityEvent_1__ctor_m7593B94EC6E602ABCEB515CC84613DDAD9ED828F_RuntimeMethod_var);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Boolean UnityStandardAssets.ImageEffects.BlurOptimized::CheckResources()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool BlurOptimized_CheckResources_m6E1C3830AD35C349613FCAD6FFE656D8C7A5853C (BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417 * __this, const RuntimeMethod* method)
{
	{
		// CheckSupport(needDepth: false);
		PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384(__this, (bool)0, /*hidden argument*/NULL);
		// blurMaterial = CheckShaderAndCreateMaterial(blurShader, blurMaterial);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_0 = __this->get_blurShader_11();
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_1 = __this->get_blurMaterial_12();
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_2 = PostEffectsBase_CheckShaderAndCreateMaterial_m1515D02A58527017FACB2B6AC601B5E67B65C865(__this, L_0, L_1, /*hidden argument*/NULL);
		__this->set_blurMaterial_12(L_2);
		// if (!isSupported)
		bool L_3 = ((PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E *)__this)->get_isSupported_6();
		if (L_3)
		{
			goto IL_002e;
		}
	}
	{
		// ReportAutoDisable();
		PostEffectsBase_ReportAutoDisable_m165D995703D197C631C0575759D87F6A86871E8F(__this, /*hidden argument*/NULL);
	}

IL_002e:
	{
		// return isSupported;
		bool L_4 = ((PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E *)__this)->get_isSupported_6();
		return L_4;
	}
}
// System.Void UnityStandardAssets.ImageEffects.BlurOptimized::OnDisable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BlurOptimized_OnDisable_m226DDFEA5A0CDFE72231F36BD1E084187AE09941 (BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (BlurOptimized_OnDisable_m226DDFEA5A0CDFE72231F36BD1E084187AE09941_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if ((bool)blurMaterial)
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_0 = __this->get_blurMaterial_12();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_1 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_0, /*hidden argument*/NULL);
		if (!L_1)
		{
			goto IL_0018;
		}
	}
	{
		// Object.DestroyImmediate(blurMaterial);
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_2 = __this->get_blurMaterial_12();
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		Object_DestroyImmediate_mF6F4415EF22249D6E650FAA40E403283F19B7446(L_2, /*hidden argument*/NULL);
	}

IL_0018:
	{
		// }
		return;
	}
}
// System.Void UnityStandardAssets.ImageEffects.BlurOptimized::OnRenderImage(UnityEngine.RenderTexture,UnityEngine.RenderTexture)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BlurOptimized_OnRenderImage_m44C51047A19C5A67A2F097752C0F2DB4610D6E53 (BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417 * __this, RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___source0, RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___destination1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (BlurOptimized_OnRenderImage_m44C51047A19C5A67A2F097752C0F2DB4610D6E53_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	float V_0 = 0.0f;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * V_3 = NULL;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	float V_6 = 0.0f;
	RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * V_7 = NULL;
	int32_t G_B5_0 = 0;
	{
		// if (!CheckResources())
		bool L_0 = VirtFuncInvoker0< bool >::Invoke(4 /* System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckResources() */, __this);
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		// Graphics.Blit(source, destination);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_1 = ___source0;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_2 = ___destination1;
		IL2CPP_RUNTIME_CLASS_INIT(Graphics_t6FB7A5D4561F3AB3C34BF334BB0BD8061BE763B1_il2cpp_TypeInfo_var);
		Graphics_Blit_mB042EC04307A5617038DA4210DE7BA4B3E529113(L_1, L_2, /*hidden argument*/NULL);
		// return;
		return;
	}

IL_0010:
	{
		// float num = 1f / (1f * (float)(1 << downsample));
		int32_t L_3 = __this->get_downsample_7();
		V_0 = ((float)((float)(1.0f)/(float)((float)il2cpp_codegen_multiply((float)(1.0f), (float)(((float)((float)((int32_t)((int32_t)1<<(int32_t)((int32_t)((int32_t)L_3&(int32_t)((int32_t)31))))))))))));
		// blurMaterial.SetVector("_Parameter", new Vector4(blurSize * num, (0f - blurSize) * num, 0f, 0f));
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_4 = __this->get_blurMaterial_12();
		float L_5 = __this->get_blurSize_8();
		float L_6 = V_0;
		float L_7 = __this->get_blurSize_8();
		float L_8 = V_0;
		Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  L_9;
		memset((&L_9), 0, sizeof(L_9));
		Vector4__ctor_m545458525879607A5392A10B175D0C19B2BC715D((&L_9), ((float)il2cpp_codegen_multiply((float)L_5, (float)L_6)), ((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(0.0f), (float)L_7)), (float)L_8)), (0.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_4);
		Material_SetVector_m6FC2CC4EBE6C45D48D8B9164148A0CB3124335EC(L_4, _stringLiteral629553D78E18022708836F7773B70DC9DFC3AF5C, L_9, /*hidden argument*/NULL);
		// source.filterMode = FilterMode.Bilinear;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_10 = ___source0;
		NullCheck(L_10);
		Texture_set_filterMode_mB9AC927A527EFE95771B9B438E2CFB9EDA84AF01(L_10, 1, /*hidden argument*/NULL);
		// int width = source.width >> downsample;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_11 = ___source0;
		NullCheck(L_11);
		int32_t L_12 = VirtFuncInvoker0< int32_t >::Invoke(4 /* System.Int32 UnityEngine.Texture::get_width() */, L_11);
		int32_t L_13 = __this->get_downsample_7();
		V_1 = ((int32_t)((int32_t)L_12>>(int32_t)((int32_t)((int32_t)L_13&(int32_t)((int32_t)31)))));
		// int height = source.height >> downsample;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_14 = ___source0;
		NullCheck(L_14);
		int32_t L_15 = VirtFuncInvoker0< int32_t >::Invoke(6 /* System.Int32 UnityEngine.Texture::get_height() */, L_14);
		int32_t L_16 = __this->get_downsample_7();
		V_2 = ((int32_t)((int32_t)L_15>>(int32_t)((int32_t)((int32_t)L_16&(int32_t)((int32_t)31)))));
		// RenderTexture renderTexture = RenderTexture.GetTemporary(width, height, 0, source.format);
		int32_t L_17 = V_1;
		int32_t L_18 = V_2;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_19 = ___source0;
		NullCheck(L_19);
		int32_t L_20 = RenderTexture_get_format_mC500BCC10B2A6D6808645B505DB510056516D1FF(L_19, /*hidden argument*/NULL);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_21 = RenderTexture_GetTemporary_m6E0EF85D2DEC0626DE5BB5D008A659F1CD66D9F8(L_17, L_18, 0, L_20, /*hidden argument*/NULL);
		V_3 = L_21;
		// renderTexture.filterMode = FilterMode.Bilinear;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_22 = V_3;
		NullCheck(L_22);
		Texture_set_filterMode_mB9AC927A527EFE95771B9B438E2CFB9EDA84AF01(L_22, 1, /*hidden argument*/NULL);
		// Graphics.Blit(source, renderTexture, blurMaterial, 0);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_23 = ___source0;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_24 = V_3;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_25 = __this->get_blurMaterial_12();
		IL2CPP_RUNTIME_CLASS_INIT(Graphics_t6FB7A5D4561F3AB3C34BF334BB0BD8061BE763B1_il2cpp_TypeInfo_var);
		Graphics_Blit_m9614A3F7FBE034123F456D0294946BDE9E4F78D8(L_23, L_24, L_25, 0, /*hidden argument*/NULL);
		// int num2 = ((blurType != BlurType.StandardGauss) ? 2 : 0);
		int32_t L_26 = __this->get_blurType_10();
		if (L_26)
		{
			goto IL_00b6;
		}
	}
	{
		G_B5_0 = 0;
		goto IL_00b7;
	}

IL_00b6:
	{
		G_B5_0 = 2;
	}

IL_00b7:
	{
		V_4 = G_B5_0;
		// for (int i = 0; i < blurIterations; i++)
		V_5 = 0;
		goto IL_0173;
	}

IL_00c1:
	{
		// float num3 = (float)i * 1f;
		int32_t L_27 = V_5;
		V_6 = ((float)il2cpp_codegen_multiply((float)(((float)((float)L_27))), (float)(1.0f)));
		// blurMaterial.SetVector("_Parameter", new Vector4(blurSize * num + num3, (0f - blurSize) * num - num3, 0f, 0f));
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_28 = __this->get_blurMaterial_12();
		float L_29 = __this->get_blurSize_8();
		float L_30 = V_0;
		float L_31 = V_6;
		float L_32 = __this->get_blurSize_8();
		float L_33 = V_0;
		float L_34 = V_6;
		Vector4_tD148D6428C3F8FF6CD998F82090113C2B490B76E  L_35;
		memset((&L_35), 0, sizeof(L_35));
		Vector4__ctor_m545458525879607A5392A10B175D0C19B2BC715D((&L_35), ((float)il2cpp_codegen_add((float)((float)il2cpp_codegen_multiply((float)L_29, (float)L_30)), (float)L_31)), ((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_multiply((float)((float)il2cpp_codegen_subtract((float)(0.0f), (float)L_32)), (float)L_33)), (float)L_34)), (0.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_28);
		Material_SetVector_m6FC2CC4EBE6C45D48D8B9164148A0CB3124335EC(L_28, _stringLiteral629553D78E18022708836F7773B70DC9DFC3AF5C, L_35, /*hidden argument*/NULL);
		// RenderTexture temporary = RenderTexture.GetTemporary(width, height, 0, source.format);
		int32_t L_36 = V_1;
		int32_t L_37 = V_2;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_38 = ___source0;
		NullCheck(L_38);
		int32_t L_39 = RenderTexture_get_format_mC500BCC10B2A6D6808645B505DB510056516D1FF(L_38, /*hidden argument*/NULL);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_40 = RenderTexture_GetTemporary_m6E0EF85D2DEC0626DE5BB5D008A659F1CD66D9F8(L_36, L_37, 0, L_39, /*hidden argument*/NULL);
		V_7 = L_40;
		// temporary.filterMode = FilterMode.Bilinear;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_41 = V_7;
		NullCheck(L_41);
		Texture_set_filterMode_mB9AC927A527EFE95771B9B438E2CFB9EDA84AF01(L_41, 1, /*hidden argument*/NULL);
		// Graphics.Blit(renderTexture, temporary, blurMaterial, 1 + num2);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_42 = V_3;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_43 = V_7;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_44 = __this->get_blurMaterial_12();
		int32_t L_45 = V_4;
		IL2CPP_RUNTIME_CLASS_INIT(Graphics_t6FB7A5D4561F3AB3C34BF334BB0BD8061BE763B1_il2cpp_TypeInfo_var);
		Graphics_Blit_m9614A3F7FBE034123F456D0294946BDE9E4F78D8(L_42, L_43, L_44, ((int32_t)il2cpp_codegen_add((int32_t)1, (int32_t)L_45)), /*hidden argument*/NULL);
		// RenderTexture.ReleaseTemporary(renderTexture);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_46 = V_3;
		RenderTexture_ReleaseTemporary_mFBA6F18138965049AA901D62A0080B1A087A38EA(L_46, /*hidden argument*/NULL);
		// renderTexture = temporary;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_47 = V_7;
		V_3 = L_47;
		// temporary = RenderTexture.GetTemporary(width, height, 0, source.format);
		int32_t L_48 = V_1;
		int32_t L_49 = V_2;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_50 = ___source0;
		NullCheck(L_50);
		int32_t L_51 = RenderTexture_get_format_mC500BCC10B2A6D6808645B505DB510056516D1FF(L_50, /*hidden argument*/NULL);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_52 = RenderTexture_GetTemporary_m6E0EF85D2DEC0626DE5BB5D008A659F1CD66D9F8(L_48, L_49, 0, L_51, /*hidden argument*/NULL);
		V_7 = L_52;
		// temporary.filterMode = FilterMode.Bilinear;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_53 = V_7;
		NullCheck(L_53);
		Texture_set_filterMode_mB9AC927A527EFE95771B9B438E2CFB9EDA84AF01(L_53, 1, /*hidden argument*/NULL);
		// Graphics.Blit(renderTexture, temporary, blurMaterial, 2 + num2);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_54 = V_3;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_55 = V_7;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_56 = __this->get_blurMaterial_12();
		int32_t L_57 = V_4;
		Graphics_Blit_m9614A3F7FBE034123F456D0294946BDE9E4F78D8(L_54, L_55, L_56, ((int32_t)il2cpp_codegen_add((int32_t)2, (int32_t)L_57)), /*hidden argument*/NULL);
		// RenderTexture.ReleaseTemporary(renderTexture);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_58 = V_3;
		RenderTexture_ReleaseTemporary_mFBA6F18138965049AA901D62A0080B1A087A38EA(L_58, /*hidden argument*/NULL);
		// renderTexture = temporary;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_59 = V_7;
		V_3 = L_59;
		// for (int i = 0; i < blurIterations; i++)
		int32_t L_60 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add((int32_t)L_60, (int32_t)1));
	}

IL_0173:
	{
		// for (int i = 0; i < blurIterations; i++)
		int32_t L_61 = V_5;
		int32_t L_62 = __this->get_blurIterations_9();
		if ((((int32_t)L_61) < ((int32_t)L_62)))
		{
			goto IL_00c1;
		}
	}
	{
		// Graphics.Blit(renderTexture, destination);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_63 = V_3;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_64 = ___destination1;
		IL2CPP_RUNTIME_CLASS_INIT(Graphics_t6FB7A5D4561F3AB3C34BF334BB0BD8061BE763B1_il2cpp_TypeInfo_var);
		Graphics_Blit_mB042EC04307A5617038DA4210DE7BA4B3E529113(L_63, L_64, /*hidden argument*/NULL);
		// RenderTexture.ReleaseTemporary(renderTexture);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_65 = V_3;
		RenderTexture_ReleaseTemporary_mFBA6F18138965049AA901D62A0080B1A087A38EA(L_65, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void UnityStandardAssets.ImageEffects.BlurOptimized::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BlurOptimized__ctor_m259497C98DF0549B9EA0C45928A05667659EA58C (BlurOptimized_tC9A87A4C05B79FCFAD04BB4F024122207A6FB417 * __this, const RuntimeMethod* method)
{
	{
		// public int downsample = 1;
		__this->set_downsample_7(1);
		// public float blurSize = 3f;
		__this->set_blurSize_8((3.0f));
		// public int blurIterations = 2;
		__this->set_blurIterations_9(2);
		PostEffectsBase__ctor_mFF71D7C532E4111A8313CD86EB9AAD9D869341B7(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// UnityEngine.Material UnityStandardAssets.ImageEffects.PostEffectsBase::CheckShaderAndCreateMaterial(UnityEngine.Shader,UnityEngine.Material)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * PostEffectsBase_CheckShaderAndCreateMaterial_m1515D02A58527017FACB2B6AC601B5E67B65C865 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___s0, Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___m2Create1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_CheckShaderAndCreateMaterial_m1515D02A58527017FACB2B6AC601B5E67B65C865_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (!s)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_0 = ___s0;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_1 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_0, /*hidden argument*/NULL);
		if (L_1)
		{
			goto IL_0026;
		}
	}
	{
		// Debug.Log("Missing shader in " + ToString());
		String_t* L_2 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		String_t* L_3 = String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE(_stringLiteral76E34C4759CBCC4A5ECE2529ADFF033A72857F95, L_2, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708(L_3, /*hidden argument*/NULL);
		// base.enabled = false;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)0, /*hidden argument*/NULL);
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}

IL_0026:
	{
		// if (s.isSupported && (bool)m2Create && m2Create.shader == s)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_4 = ___s0;
		NullCheck(L_4);
		bool L_5 = Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D(L_4, /*hidden argument*/NULL);
		if (!L_5)
		{
			goto IL_0046;
		}
	}
	{
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_6 = ___m2Create1;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_7 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_6, /*hidden argument*/NULL);
		if (!L_7)
		{
			goto IL_0046;
		}
	}
	{
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_8 = ___m2Create1;
		NullCheck(L_8);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_9 = Material_get_shader_m9CEDCA4D97D42588C6B827400E364E4A8EC55FF0(L_8, /*hidden argument*/NULL);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_10 = ___s0;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_11 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_9, L_10, /*hidden argument*/NULL);
		if (!L_11)
		{
			goto IL_0046;
		}
	}
	{
		// return m2Create;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_12 = ___m2Create1;
		return L_12;
	}

IL_0046:
	{
		// if (!s.isSupported)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_13 = ___s0;
		NullCheck(L_13);
		bool L_14 = Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D(L_13, /*hidden argument*/NULL);
		if (L_14)
		{
			goto IL_0090;
		}
	}
	{
		// NotSupported();
		PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660(__this, /*hidden argument*/NULL);
		// Debug.Log("The shader " + s.ToString() + " on effect " + ToString() + " is not supported on this platform!");
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_15 = (StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E*)(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E*)SZArrayNew(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E_il2cpp_TypeInfo_var, (uint32_t)5);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_16 = L_15;
		NullCheck(L_16);
		ArrayElementTypeCheck (L_16, _stringLiteral90D8307A0AF5EE8F6CC07794AEBAD275A58B04C0);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(0), (String_t*)_stringLiteral90D8307A0AF5EE8F6CC07794AEBAD275A58B04C0);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_17 = L_16;
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_18 = ___s0;
		NullCheck(L_18);
		String_t* L_19 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_18);
		NullCheck(L_17);
		ArrayElementTypeCheck (L_17, L_19);
		(L_17)->SetAt(static_cast<il2cpp_array_size_t>(1), (String_t*)L_19);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_20 = L_17;
		NullCheck(L_20);
		ArrayElementTypeCheck (L_20, _stringLiteralE8368D7779E8560C0C02CE5983B80423E277F284);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(2), (String_t*)_stringLiteralE8368D7779E8560C0C02CE5983B80423E277F284);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_21 = L_20;
		String_t* L_22 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		NullCheck(L_21);
		ArrayElementTypeCheck (L_21, L_22);
		(L_21)->SetAt(static_cast<il2cpp_array_size_t>(3), (String_t*)L_22);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_23 = L_21;
		NullCheck(L_23);
		ArrayElementTypeCheck (L_23, _stringLiteral138799543726AA05424D18E73444A6C7AE801CD1);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(4), (String_t*)_stringLiteral138799543726AA05424D18E73444A6C7AE801CD1);
		String_t* L_24 = String_Concat_m232E857CA5107EA6AC52E7DD7018716C021F237B(L_23, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708(L_24, /*hidden argument*/NULL);
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}

IL_0090:
	{
		// m2Create = new Material(s);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_25 = ___s0;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_26 = (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)il2cpp_codegen_object_new(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598_il2cpp_TypeInfo_var);
		Material__ctor_m81E76B5C1316004F25D4FE9CEC0E78A7428DABA8(L_26, L_25, /*hidden argument*/NULL);
		___m2Create1 = L_26;
		// m2Create.hideFlags = HideFlags.DontSave;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_27 = ___m2Create1;
		NullCheck(L_27);
		Object_set_hideFlags_mB0B45A19A5871EF407D7B09E0EB76003496BA4F0(L_27, ((int32_t)52), /*hidden argument*/NULL);
		// if ((bool)m2Create)
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_28 = ___m2Create1;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_29 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_28, /*hidden argument*/NULL);
		if (!L_29)
		{
			goto IL_00aa;
		}
	}
	{
		// return m2Create;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_30 = ___m2Create1;
		return L_30;
	}

IL_00aa:
	{
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}
}
// UnityEngine.Material UnityStandardAssets.ImageEffects.PostEffectsBase::CreateMaterial(UnityEngine.Shader,UnityEngine.Material)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * PostEffectsBase_CreateMaterial_mA2EDA33D7CD6FA380975DA46597540AAB17B89AE (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___s0, Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___m2Create1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_CreateMaterial_mA2EDA33D7CD6FA380975DA46597540AAB17B89AE_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (!s)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_0 = ___s0;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_1 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_0, /*hidden argument*/NULL);
		if (L_1)
		{
			goto IL_001f;
		}
	}
	{
		// Debug.Log("Missing shader in " + ToString());
		String_t* L_2 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		String_t* L_3 = String_Concat_mB78D0094592718DA6D5DB6C712A9C225631666BE(_stringLiteral76E34C4759CBCC4A5ECE2529ADFF033A72857F95, L_2, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708(L_3, /*hidden argument*/NULL);
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}

IL_001f:
	{
		// if ((bool)m2Create && m2Create.shader == s && s.isSupported)
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_4 = ___m2Create1;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_5 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_4, /*hidden argument*/NULL);
		if (!L_5)
		{
			goto IL_003f;
		}
	}
	{
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_6 = ___m2Create1;
		NullCheck(L_6);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_7 = Material_get_shader_m9CEDCA4D97D42588C6B827400E364E4A8EC55FF0(L_6, /*hidden argument*/NULL);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_8 = ___s0;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_9 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C(L_7, L_8, /*hidden argument*/NULL);
		if (!L_9)
		{
			goto IL_003f;
		}
	}
	{
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_10 = ___s0;
		NullCheck(L_10);
		bool L_11 = Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D(L_10, /*hidden argument*/NULL);
		if (!L_11)
		{
			goto IL_003f;
		}
	}
	{
		// return m2Create;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_12 = ___m2Create1;
		return L_12;
	}

IL_003f:
	{
		// if (!s.isSupported)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_13 = ___s0;
		NullCheck(L_13);
		bool L_14 = Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D(L_13, /*hidden argument*/NULL);
		if (L_14)
		{
			goto IL_0049;
		}
	}
	{
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}

IL_0049:
	{
		// m2Create = new Material(s);
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_15 = ___s0;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_16 = (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)il2cpp_codegen_object_new(Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598_il2cpp_TypeInfo_var);
		Material__ctor_m81E76B5C1316004F25D4FE9CEC0E78A7428DABA8(L_16, L_15, /*hidden argument*/NULL);
		___m2Create1 = L_16;
		// m2Create.hideFlags = HideFlags.DontSave;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_17 = ___m2Create1;
		NullCheck(L_17);
		Object_set_hideFlags_mB0B45A19A5871EF407D7B09E0EB76003496BA4F0(L_17, ((int32_t)52), /*hidden argument*/NULL);
		// if ((bool)m2Create)
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_18 = ___m2Create1;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_19 = Object_op_Implicit_m8B2A44B4B1406ED346D1AE6D962294FD58D0D534(L_18, /*hidden argument*/NULL);
		if (!L_19)
		{
			goto IL_0063;
		}
	}
	{
		// return m2Create;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_20 = ___m2Create1;
		return L_20;
	}

IL_0063:
	{
		// return null;
		return (Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 *)NULL;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::OnEnable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_OnEnable_mB275C698B68E1CF1775CA2C6E2E8807DE988D131 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// isSupported = true;
		__this->set_isSupported_6((bool)1);
		// }
		return;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckSupport()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckSupport_mD96FBC766CDED89C3CBDF053971C61FA8DA39F3D (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// return CheckSupport(needDepth: false);
		bool L_0 = PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384(__this, (bool)0, /*hidden argument*/NULL);
		return L_0;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckResources()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckResources_m925D610C4C72B01A99BCF10906C1F4381F564987 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_CheckResources_m925D610C4C72B01A99BCF10906C1F4381F564987_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// Debug.LogWarning("CheckResources () for " + ToString() + " should be overwritten.");
		String_t* L_0 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		String_t* L_1 = String_Concat_mF4626905368D6558695A823466A1AF65EADB9923(_stringLiteralE1DF8B0AA9251994C53B6AE47BEFF033E7CA298B, L_0, _stringLiteral48F24C9D20CEBDADAD22D9795E25D2284B0D7269, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_LogWarning_m37338644DC81F640CCDFEAE35A223F0E965F0568(L_1, /*hidden argument*/NULL);
		// return isSupported;
		bool L_2 = __this->get_isSupported_6();
		return L_2;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_Start_m38A0BF1672A23E9ABF29DD64A6F8703EEF43693A (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// CheckResources();
		VirtFuncInvoker0< bool >::Invoke(4 /* System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckResources() */, __this);
		// }
		return;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckSupport(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, bool ___needDepth0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * G_B2_0 = NULL;
	PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * G_B3_1 = NULL;
	{
		// isSupported = true;
		__this->set_isSupported_6((bool)1);
		// supportHDRTextures = SystemInfo.SupportsRenderTextureFormat(RenderTextureFormat.ARGBHalf);
		bool L_0 = SystemInfo_SupportsRenderTextureFormat_m74D259714A97501D28951CA48298D9F0AE3B5907(2, /*hidden argument*/NULL);
		__this->set_supportHDRTextures_4(L_0);
		// supportDX11 = SystemInfo.graphicsShaderLevel >= 50 && SystemInfo.supportsComputeShaders;
		int32_t L_1 = SystemInfo_get_graphicsShaderLevel_m04540C22D983AE52CBCC6E1026D16F0C548248EB(/*hidden argument*/NULL);
		G_B1_0 = __this;
		if ((((int32_t)L_1) < ((int32_t)((int32_t)50))))
		{
			G_B2_0 = __this;
			goto IL_0024;
		}
	}
	{
		bool L_2 = SystemInfo_get_supportsComputeShaders_m257AEF98322259041D3358B801FD6F34DB13013F(/*hidden argument*/NULL);
		G_B3_0 = ((int32_t)(L_2));
		G_B3_1 = G_B1_0;
		goto IL_0025;
	}

IL_0024:
	{
		G_B3_0 = 0;
		G_B3_1 = G_B2_0;
	}

IL_0025:
	{
		NullCheck(G_B3_1);
		G_B3_1->set_supportDX11_5((bool)G_B3_0);
		// if (!SystemInfo.supportsImageEffects || !SystemInfo.supportsRenderTextures)
		bool L_3 = SystemInfo_get_supportsImageEffects_m5606438D404910FADC9C50DC29E0649E49B08267(/*hidden argument*/NULL);
		if (!L_3)
		{
			goto IL_0038;
		}
	}
	{
		bool L_4 = SystemInfo_get_supportsRenderTextures_m52A011F59EDA92779E44D4F49785DC46E2E7F04A(/*hidden argument*/NULL);
		if (L_4)
		{
			goto IL_0040;
		}
	}

IL_0038:
	{
		// NotSupported();
		PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660(__this, /*hidden argument*/NULL);
		// return false;
		return (bool)0;
	}

IL_0040:
	{
		// if (needDepth && !SystemInfo.SupportsRenderTextureFormat(RenderTextureFormat.Depth))
		bool L_5 = ___needDepth0;
		if (!L_5)
		{
			goto IL_0053;
		}
	}
	{
		bool L_6 = SystemInfo_SupportsRenderTextureFormat_m74D259714A97501D28951CA48298D9F0AE3B5907(1, /*hidden argument*/NULL);
		if (L_6)
		{
			goto IL_0053;
		}
	}
	{
		// NotSupported();
		PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660(__this, /*hidden argument*/NULL);
		// return false;
		return (bool)0;
	}

IL_0053:
	{
		// if (needDepth)
		bool L_7 = ___needDepth0;
		if (!L_7)
		{
			goto IL_0069;
		}
	}
	{
		// GetComponent<Camera>().depthTextureMode |= DepthTextureMode.Depth;
		Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * L_8 = Component_GetComponent_TisCamera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_mB090F51A34716700C0F4F1B08F9330C6F503DB9E(__this, /*hidden argument*/Component_GetComponent_TisCamera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34_mB090F51A34716700C0F4F1B08F9330C6F503DB9E_RuntimeMethod_var);
		Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * L_9 = L_8;
		NullCheck(L_9);
		int32_t L_10 = Camera_get_depthTextureMode_m157C12D349137B72F27061C027E6954EC65D54AD(L_9, /*hidden argument*/NULL);
		NullCheck(L_9);
		Camera_set_depthTextureMode_mBD8E259A3E29C4A5AC1FA8898700789B43264D2C(L_9, ((int32_t)((int32_t)L_10|(int32_t)1)), /*hidden argument*/NULL);
	}

IL_0069:
	{
		// return true;
		return (bool)1;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckSupport(System.Boolean,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckSupport_mF062EB8E943A8248BC19FF72051D588A6E4758F8 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, bool ___needDepth0, bool ___needHdr1, const RuntimeMethod* method)
{
	{
		// if (!CheckSupport(needDepth))
		bool L_0 = ___needDepth0;
		bool L_1 = PostEffectsBase_CheckSupport_m0AC5C55F1020EFD4C6F6C347DC30DE573A1F3384(__this, L_0, /*hidden argument*/NULL);
		if (L_1)
		{
			goto IL_000b;
		}
	}
	{
		// return false;
		return (bool)0;
	}

IL_000b:
	{
		// if (needHdr && !supportHDRTextures)
		bool L_2 = ___needHdr1;
		if (!L_2)
		{
			goto IL_001e;
		}
	}
	{
		bool L_3 = __this->get_supportHDRTextures_4();
		if (L_3)
		{
			goto IL_001e;
		}
	}
	{
		// NotSupported();
		PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660(__this, /*hidden argument*/NULL);
		// return false;
		return (bool)0;
	}

IL_001e:
	{
		// return true;
		return (bool)1;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::Dx11Support()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_Dx11Support_mC4A1FBCA884492804099F5D0736A331403DE799B (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// return supportDX11;
		bool L_0 = __this->get_supportDX11_5();
		return L_0;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::ReportAutoDisable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_ReportAutoDisable_m165D995703D197C631C0575759D87F6A86871E8F (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_ReportAutoDisable_m165D995703D197C631C0575759D87F6A86871E8F_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// Debug.LogWarning("The image effect " + ToString() + " has been disabled as it's not supported on the current platform.");
		String_t* L_0 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		String_t* L_1 = String_Concat_mF4626905368D6558695A823466A1AF65EADB9923(_stringLiteral76AF80CC54267D2532EEDE98F8E5E95CF36F4E5A, L_0, _stringLiteral7B87A56EFD62101B4B8A4AAEEA3E8058B16EEDC4, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_LogWarning_m37338644DC81F640CCDFEAE35A223F0E965F0568(L_1, /*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Boolean UnityStandardAssets.ImageEffects.PostEffectsBase::CheckShader(UnityEngine.Shader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PostEffectsBase_CheckShader_m96616AD3DA15354DDD1F4E74F8140FE6953700B7 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * ___s0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (PostEffectsBase_CheckShader_m96616AD3DA15354DDD1F4E74F8140FE6953700B7_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// Debug.Log("The shader " + s.ToString() + " on effect " + ToString() + " is not part of the Unity 3.2+ effects suite anymore. For best performance and quality, please ensure you are using the latest Standard Assets Image Effects (Pro only) package.");
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_0 = (StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E*)(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E*)SZArrayNew(StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E_il2cpp_TypeInfo_var, (uint32_t)5);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_1 = L_0;
		NullCheck(L_1);
		ArrayElementTypeCheck (L_1, _stringLiteral90D8307A0AF5EE8F6CC07794AEBAD275A58B04C0);
		(L_1)->SetAt(static_cast<il2cpp_array_size_t>(0), (String_t*)_stringLiteral90D8307A0AF5EE8F6CC07794AEBAD275A58B04C0);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_2 = L_1;
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_3 = ___s0;
		NullCheck(L_3);
		String_t* L_4 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_3);
		NullCheck(L_2);
		ArrayElementTypeCheck (L_2, L_4);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(1), (String_t*)L_4);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_5 = L_2;
		NullCheck(L_5);
		ArrayElementTypeCheck (L_5, _stringLiteralE8368D7779E8560C0C02CE5983B80423E277F284);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(2), (String_t*)_stringLiteralE8368D7779E8560C0C02CE5983B80423E277F284);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_6 = L_5;
		String_t* L_7 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		NullCheck(L_6);
		ArrayElementTypeCheck (L_6, L_7);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(3), (String_t*)L_7);
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_8 = L_6;
		NullCheck(L_8);
		ArrayElementTypeCheck (L_8, _stringLiteralB8A178409953D7928C4F1F94E9C06A5A9D23B355);
		(L_8)->SetAt(static_cast<il2cpp_array_size_t>(4), (String_t*)_stringLiteralB8A178409953D7928C4F1F94E9C06A5A9D23B355);
		String_t* L_9 = String_Concat_m232E857CA5107EA6AC52E7DD7018716C021F237B(L_8, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Debug_t7B5FCB117E2FD63B6838BC52821B252E2BFB61C4_il2cpp_TypeInfo_var);
		Debug_Log_m4B7C70BAFD477C6BDB59C88A0934F0B018D03708(L_9, /*hidden argument*/NULL);
		// if (!s.isSupported)
		Shader_tE2731FF351B74AB4186897484FB01E000C1160CA * L_10 = ___s0;
		NullCheck(L_10);
		bool L_11 = Shader_get_isSupported_m3660681289CDFE742D399C3030A6CF5C4D8B030D(L_10, /*hidden argument*/NULL);
		if (L_11)
		{
			goto IL_004a;
		}
	}
	{
		// NotSupported();
		PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660(__this, /*hidden argument*/NULL);
		// return false;
		return (bool)0;
	}

IL_004a:
	{
		// return false;
		return (bool)0;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::NotSupported()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_NotSupported_mEF510529D47F25CED713C3641864460FE8D48660 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// base.enabled = false;
		Behaviour_set_enabled_m9755D3B17D7022D23D1E4C618BD9A6B66A5ADC6B(__this, (bool)0, /*hidden argument*/NULL);
		// isSupported = false;
		__this->set_isSupported_6((bool)0);
		// }
		return;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::DrawBorder(UnityEngine.RenderTexture,UnityEngine.Material)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase_DrawBorder_m4E1EF62CF164CED9669FD78C4A1FBE179C97F165 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * ___dest0, Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * ___material1, const RuntimeMethod* method)
{
	bool V_0 = false;
	int32_t V_1 = 0;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	float V_5 = 0.0f;
	float V_6 = 0.0f;
	{
		// RenderTexture.active = dest;
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_0 = ___dest0;
		RenderTexture_set_active_m992E25C701DEFC8042B31022EA45F02A787A84F1(L_0, /*hidden argument*/NULL);
		// bool flag = true;
		V_0 = (bool)1;
		// GL.PushMatrix();
		GL_PushMatrix_mE47A23F3A906899E88AC525FFE2C3C2BD834DFF9(/*hidden argument*/NULL);
		// GL.LoadOrtho();
		GL_LoadOrtho_m6139139E4CFF2CA0CD0DF91D4B578D13E253DD9C(/*hidden argument*/NULL);
		// for (int i = 0; i < material.passCount; i++)
		V_1 = 0;
		goto IL_0295;
	}

IL_0019:
	{
		// material.SetPass(i);
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_1 = ___material1;
		int32_t L_2 = V_1;
		NullCheck(L_1);
		Material_SetPass_m4BE0A8FCBF158C83522AA2F69118A2FE33683918(L_1, L_2, /*hidden argument*/NULL);
		// if (flag)
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0032;
		}
	}
	{
		// y = 1f;
		V_2 = (1.0f);
		// y2 = 0f;
		V_3 = (0.0f);
		// }
		goto IL_003e;
	}

IL_0032:
	{
		// y = 0f;
		V_2 = (0.0f);
		// y2 = 1f;
		V_3 = (1.0f);
	}

IL_003e:
	{
		// float x = 0f + 1f / ((float)dest.width * 1f);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_4 = ___dest0;
		NullCheck(L_4);
		int32_t L_5 = VirtFuncInvoker0< int32_t >::Invoke(4 /* System.Int32 UnityEngine.Texture::get_width() */, L_4);
		V_4 = ((float)il2cpp_codegen_add((float)(0.0f), (float)((float)((float)(1.0f)/(float)((float)il2cpp_codegen_multiply((float)(((float)((float)L_5))), (float)(1.0f)))))));
		// float y3 = 0f;
		V_5 = (0.0f);
		// float y4 = 1f;
		V_6 = (1.0f);
		// GL.Begin(7);
		GL_Begin_m9A48BD6A2DA850D54250EF638DF5EC61F83E293C(7, /*hidden argument*/NULL);
		// GL.TexCoord2(0f, y);
		float L_6 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_6, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y3, 0.1f);
		float L_7 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_7, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y);
		float L_8 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_8, /*hidden argument*/NULL);
		// GL.Vertex3(x, y3, 0.1f);
		float L_9 = V_4;
		float L_10 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_9, L_10, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y2);
		float L_11 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_11, /*hidden argument*/NULL);
		// GL.Vertex3(x, y4, 0.1f);
		float L_12 = V_4;
		float L_13 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_12, L_13, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(0f, y2);
		float L_14 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_14, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y4, 0.1f);
		float L_15 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_15, (0.1f), /*hidden argument*/NULL);
		// float x2 = 1f - 1f / ((float)dest.width * 1f);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_16 = ___dest0;
		NullCheck(L_16);
		int32_t L_17 = VirtFuncInvoker0< int32_t >::Invoke(4 /* System.Int32 UnityEngine.Texture::get_width() */, L_16);
		// x = 1f;
		V_4 = (1.0f);
		// y3 = 0f;
		V_5 = (0.0f);
		// y4 = 1f;
		V_6 = (1.0f);
		// GL.TexCoord2(0f, y);
		float L_18 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_18, /*hidden argument*/NULL);
		// GL.Vertex3(x2, y3, 0.1f);
		float L_19 = ((float)il2cpp_codegen_subtract((float)(1.0f), (float)((float)((float)(1.0f)/(float)((float)il2cpp_codegen_multiply((float)(((float)((float)L_17))), (float)(1.0f)))))));
		float L_20 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_19, L_20, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y);
		float L_21 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_21, /*hidden argument*/NULL);
		// GL.Vertex3(x, y3, 0.1f);
		float L_22 = V_4;
		float L_23 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_22, L_23, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y2);
		float L_24 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_24, /*hidden argument*/NULL);
		// GL.Vertex3(x, y4, 0.1f);
		float L_25 = V_4;
		float L_26 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_25, L_26, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(0f, y2);
		float L_27 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_27, /*hidden argument*/NULL);
		// GL.Vertex3(x2, y4, 0.1f);
		float L_28 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_19, L_28, (0.1f), /*hidden argument*/NULL);
		// x = 1f;
		V_4 = (1.0f);
		// y3 = 0f;
		V_5 = (0.0f);
		// y4 = 0f + 1f / ((float)dest.height * 1f);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_29 = ___dest0;
		NullCheck(L_29);
		int32_t L_30 = VirtFuncInvoker0< int32_t >::Invoke(6 /* System.Int32 UnityEngine.Texture::get_height() */, L_29);
		V_6 = ((float)il2cpp_codegen_add((float)(0.0f), (float)((float)((float)(1.0f)/(float)((float)il2cpp_codegen_multiply((float)(((float)((float)L_30))), (float)(1.0f)))))));
		// GL.TexCoord2(0f, y);
		float L_31 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_31, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y3, 0.1f);
		float L_32 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_32, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y);
		float L_33 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_33, /*hidden argument*/NULL);
		// GL.Vertex3(x, y3, 0.1f);
		float L_34 = V_4;
		float L_35 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_34, L_35, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y2);
		float L_36 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_36, /*hidden argument*/NULL);
		// GL.Vertex3(x, y4, 0.1f);
		float L_37 = V_4;
		float L_38 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_37, L_38, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(0f, y2);
		float L_39 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_39, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y4, 0.1f);
		float L_40 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_40, (0.1f), /*hidden argument*/NULL);
		// x = 1f;
		V_4 = (1.0f);
		// y3 = 1f - 1f / ((float)dest.height * 1f);
		RenderTexture_tBC47D853E3DA6511CD6C49DBF78D47B890FCD2F6 * L_41 = ___dest0;
		NullCheck(L_41);
		int32_t L_42 = VirtFuncInvoker0< int32_t >::Invoke(6 /* System.Int32 UnityEngine.Texture::get_height() */, L_41);
		V_5 = ((float)il2cpp_codegen_subtract((float)(1.0f), (float)((float)((float)(1.0f)/(float)((float)il2cpp_codegen_multiply((float)(((float)((float)L_42))), (float)(1.0f)))))));
		// y4 = 1f;
		V_6 = (1.0f);
		// GL.TexCoord2(0f, y);
		float L_43 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_43, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y3, 0.1f);
		float L_44 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_44, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y);
		float L_45 = V_2;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_45, /*hidden argument*/NULL);
		// GL.Vertex3(x, y3, 0.1f);
		float L_46 = V_4;
		float L_47 = V_5;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_46, L_47, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(1f, y2);
		float L_48 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((1.0f), L_48, /*hidden argument*/NULL);
		// GL.Vertex3(x, y4, 0.1f);
		float L_49 = V_4;
		float L_50 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E(L_49, L_50, (0.1f), /*hidden argument*/NULL);
		// GL.TexCoord2(0f, y2);
		float L_51 = V_3;
		GL_TexCoord2_mB3400867C23FD8FFB1332F46D4B3AA382C15DAFF((0.0f), L_51, /*hidden argument*/NULL);
		// GL.Vertex3(0f, y4, 0.1f);
		float L_52 = V_6;
		GL_Vertex3_mE94809C1522CE96DF4C6CD218B1A26D5E60A114E((0.0f), L_52, (0.1f), /*hidden argument*/NULL);
		// GL.End();
		GL_End_m7EDEB843BD9F7E00BD838FDE074B4688C55C0755(/*hidden argument*/NULL);
		// for (int i = 0; i < material.passCount; i++)
		int32_t L_53 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_53, (int32_t)1));
	}

IL_0295:
	{
		// for (int i = 0; i < material.passCount; i++)
		int32_t L_54 = V_1;
		Material_tF7DB3BF0C24DEC2FE0CB51E5DF5053D5223C8598 * L_55 = ___material1;
		NullCheck(L_55);
		int32_t L_56 = Material_get_passCount_m790A357C17FB4D829C479652B1B65BC15F73FBB1(L_55, /*hidden argument*/NULL);
		if ((((int32_t)L_54) < ((int32_t)L_56)))
		{
			goto IL_0019;
		}
	}
	{
		// GL.PopMatrix();
		GL_PopMatrix_mCAA6BC17D97358A4BC329E789AF2CA26C1204112(/*hidden argument*/NULL);
		// }
		return;
	}
}
// System.Void UnityStandardAssets.ImageEffects.PostEffectsBase::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PostEffectsBase__ctor_mFF71D7C532E4111A8313CD86EB9AAD9D869341B7 (PostEffectsBase_tCC43BD8E385DF43317DC6AFE25A14C83B5A0011E * __this, const RuntimeMethod* method)
{
	{
		// protected bool supportHDRTextures = true;
		__this->set_supportHDRTextures_4((bool)1);
		// protected bool isSupported = true;
		__this->set_isSupported_6((bool)1);
		MonoBehaviour__ctor_mEAEC84B222C60319D593E456D769B3311DFCEF97(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Boolean UnityStandardAssets.ImageEffects.Quads::HasMeshes()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Quads_HasMeshes_m9433FC7263B72715F2F731A51D7171F27FBB7534 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Quads_HasMeshes_m9433FC7263B72715F2F731A51D7171F27FBB7534_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* V_0 = NULL;
	int32_t V_1 = 0;
	Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * V_2 = NULL;
	{
		// if (meshes == null)
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_0 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		if (L_0)
		{
			goto IL_0009;
		}
	}
	{
		// return false;
		return (bool)0;
	}

IL_0009:
	{
		// Mesh[] array = meshes;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_1 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		// foreach (Mesh mesh in array)
		V_0 = L_1;
		V_1 = 0;
		goto IL_0026;
	}

IL_0013:
	{
		// foreach (Mesh mesh in array)
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_2 = V_0;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		V_2 = L_5;
		// if (null == mesh)
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_6 = V_2;
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_7 = Object_op_Equality_mBC2401774F3BE33E8CF6F0A8148E66C95D6CFF1C((Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, L_6, /*hidden argument*/NULL);
		if (!L_7)
		{
			goto IL_0022;
		}
	}
	{
		// return false;
		return (bool)0;
	}

IL_0022:
	{
		int32_t L_8 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_8, (int32_t)1));
	}

IL_0026:
	{
		// foreach (Mesh mesh in array)
		int32_t L_9 = V_1;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_10 = V_0;
		NullCheck(L_10);
		if ((((int32_t)L_9) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_10)->max_length)))))))
		{
			goto IL_0013;
		}
	}
	{
		// return true;
		return (bool)1;
	}
}
// System.Void UnityStandardAssets.ImageEffects.Quads::Cleanup()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Quads_Cleanup_m7CBBB076F38AAD3CFB769FB368ACE0A0367948FE (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Quads_Cleanup_m7CBBB076F38AAD3CFB769FB368ACE0A0367948FE_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		// if (meshes == null)
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_0 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		if (L_0)
		{
			goto IL_0008;
		}
	}
	{
		// return;
		return;
	}

IL_0008:
	{
		// for (int i = 0; i < meshes.Length; i++)
		V_0 = 0;
		goto IL_0033;
	}

IL_000c:
	{
		// if (null != meshes[i])
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_1 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		int32_t L_2 = V_0;
		NullCheck(L_1);
		int32_t L_3 = L_2;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_4 = (L_1)->GetAt(static_cast<il2cpp_array_size_t>(L_3));
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		bool L_5 = Object_op_Inequality_m31EF58E217E8F4BDD3E409DEF79E1AEE95874FC1((Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0 *)NULL, L_4, /*hidden argument*/NULL);
		if (!L_5)
		{
			goto IL_002f;
		}
	}
	{
		// Object.DestroyImmediate(meshes[i]);
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_6 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		IL2CPP_RUNTIME_CLASS_INIT(Object_tAE11E5E46CD5C37C9F3E8950C00CD8B45666A2D0_il2cpp_TypeInfo_var);
		Object_DestroyImmediate_mF6F4415EF22249D6E650FAA40E403283F19B7446(L_9, /*hidden argument*/NULL);
		// meshes[i] = null;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_10 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		int32_t L_11 = V_0;
		NullCheck(L_10);
		ArrayElementTypeCheck (L_10, NULL);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(L_11), (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C *)NULL);
	}

IL_002f:
	{
		// for (int i = 0; i < meshes.Length; i++)
		int32_t L_12 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_12, (int32_t)1));
	}

IL_0033:
	{
		// for (int i = 0; i < meshes.Length; i++)
		int32_t L_13 = V_0;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_14 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		NullCheck(L_14);
		if ((((int32_t)L_13) < ((int32_t)(((int32_t)((int32_t)(((RuntimeArray*)L_14)->max_length)))))))
		{
			goto IL_000c;
		}
	}
	{
		// meshes = null;
		((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->set_meshes_0((MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89*)NULL);
		// }
		return;
	}
}
// UnityEngine.Mesh[] UnityStandardAssets.ImageEffects.Quads::GetMeshes(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* Quads_GetMeshes_mE1B414C2BA859525718841D290A809E4D2681967 (int32_t ___totalWidth0, int32_t ___totalHeight1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Quads_GetMeshes_mE1B414C2BA859525718841D290A809E4D2681967_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	{
		// if (HasMeshes() && currentQuads == totalWidth * totalHeight)
		bool L_0 = Quads_HasMeshes_m9433FC7263B72715F2F731A51D7171F27FBB7534(/*hidden argument*/NULL);
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		int32_t L_1 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_currentQuads_1();
		int32_t L_2 = ___totalWidth0;
		int32_t L_3 = ___totalHeight1;
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_2, (int32_t)L_3))))))
		{
			goto IL_0017;
		}
	}
	{
		// return meshes;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_4 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		return L_4;
	}

IL_0017:
	{
		// int num = 10833;
		V_0 = ((int32_t)10833);
		// int num2 = (currentQuads = totalWidth * totalHeight);
		int32_t L_5 = ___totalWidth0;
		int32_t L_6 = ___totalHeight1;
		int32_t L_7 = ((int32_t)il2cpp_codegen_multiply((int32_t)L_5, (int32_t)L_6));
		((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->set_currentQuads_1(L_7);
		V_1 = L_7;
		// meshes = new Mesh[Mathf.CeilToInt(1f * (float)num2 / (1f * (float)num))];
		int32_t L_8 = V_1;
		int32_t L_9 = V_0;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		int32_t L_10 = Mathf_CeilToInt_m0230CCC7CC9266F18125D9425C38A25D1CA4275B(((float)((float)((float)il2cpp_codegen_multiply((float)(1.0f), (float)(((float)((float)L_8)))))/(float)((float)il2cpp_codegen_multiply((float)(1.0f), (float)(((float)((float)L_9))))))), /*hidden argument*/NULL);
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_11 = (MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89*)(MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89*)SZArrayNew(MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89_il2cpp_TypeInfo_var, (uint32_t)L_10);
		((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->set_meshes_0(L_11);
		// int num3 = 0;
		V_2 = 0;
		// int num4 = 0;
		V_3 = 0;
		// for (num3 = 0; num3 < num2; num3 += num)
		V_2 = 0;
		goto IL_007a;
	}

IL_004f:
	{
		// int triCount = Mathf.FloorToInt(Mathf.Clamp(num2 - num3, 0, num));
		int32_t L_12 = V_1;
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		int32_t L_15 = Mathf_Clamp_mE1EA15D719BF2F632741D42DF96F0BC797A20389(((int32_t)il2cpp_codegen_subtract((int32_t)L_12, (int32_t)L_13)), 0, L_14, /*hidden argument*/NULL);
		int32_t L_16 = Mathf_FloorToInt_m0C42B64571CE92A738AD7BB82388CE12FBE7457C((((float)((float)L_15))), /*hidden argument*/NULL);
		V_4 = L_16;
		// meshes[num4] = GetMesh(triCount, num3, totalWidth, totalHeight);
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_17 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		int32_t L_18 = V_3;
		int32_t L_19 = V_4;
		int32_t L_20 = V_2;
		int32_t L_21 = ___totalWidth0;
		int32_t L_22 = ___totalHeight1;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_23 = Quads_GetMesh_m9DC064F2E9D529232EE11D952C8F81AB52108327(L_19, L_20, L_21, L_22, /*hidden argument*/NULL);
		NullCheck(L_17);
		ArrayElementTypeCheck (L_17, L_23);
		(L_17)->SetAt(static_cast<il2cpp_array_size_t>(L_18), (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C *)L_23);
		// num4++;
		int32_t L_24 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add((int32_t)L_24, (int32_t)1));
		// for (num3 = 0; num3 < num2; num3 += num)
		int32_t L_25 = V_2;
		int32_t L_26 = V_0;
		V_2 = ((int32_t)il2cpp_codegen_add((int32_t)L_25, (int32_t)L_26));
	}

IL_007a:
	{
		// for (num3 = 0; num3 < num2; num3 += num)
		int32_t L_27 = V_2;
		int32_t L_28 = V_1;
		if ((((int32_t)L_27) < ((int32_t)L_28)))
		{
			goto IL_004f;
		}
	}
	{
		// return meshes;
		MeshU5BU5D_tDD9C723AA6F0225B35A93D871CDC2CEFF7F8CB89* L_29 = ((Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_StaticFields*)il2cpp_codegen_static_fields_for(Quads_tA0B144C327A2BF0B37F834184D33E462F988169A_il2cpp_TypeInfo_var))->get_meshes_0();
		return L_29;
	}
}
// UnityEngine.Mesh UnityStandardAssets.ImageEffects.Quads::GetMesh(System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * Quads_GetMesh_m9DC064F2E9D529232EE11D952C8F81AB52108327 (int32_t ___triCount0, int32_t ___triOffset1, int32_t ___totalWidth2, int32_t ___totalHeight3, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (Quads_GetMesh_m9DC064F2E9D529232EE11D952C8F81AB52108327_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * V_0 = NULL;
	Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* V_1 = NULL;
	Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* V_2 = NULL;
	Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* V_3 = NULL;
	Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* V_4 = NULL;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	float V_8 = 0.0f;
	float V_9 = 0.0f;
	Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  V_10;
	memset((&V_10), 0, sizeof(V_10));
	{
		// Mesh mesh = new Mesh();
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_0 = (Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C *)il2cpp_codegen_object_new(Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C_il2cpp_TypeInfo_var);
		Mesh__ctor_m3AEBC82AB71D4F9498F6E254174BEBA8372834B4(L_0, /*hidden argument*/NULL);
		V_0 = L_0;
		// mesh.hideFlags = HideFlags.DontSave;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_1 = V_0;
		NullCheck(L_1);
		Object_set_hideFlags_mB0B45A19A5871EF407D7B09E0EB76003496BA4F0(L_1, ((int32_t)52), /*hidden argument*/NULL);
		// Vector3[] array = new Vector3[triCount * 4];
		int32_t L_2 = ___triCount0;
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_3 = (Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28*)(Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28*)SZArrayNew(Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_2, (int32_t)4)));
		V_1 = L_3;
		// Vector2[] array2 = new Vector2[triCount * 4];
		int32_t L_4 = ___triCount0;
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_5 = (Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)SZArrayNew(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_4, (int32_t)4)));
		V_2 = L_5;
		// Vector2[] array3 = new Vector2[triCount * 4];
		int32_t L_6 = ___triCount0;
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_7 = (Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6*)SZArrayNew(Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_6, (int32_t)4)));
		V_3 = L_7;
		// int[] array4 = new int[triCount * 6];
		int32_t L_8 = ___triCount0;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_9 = (Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83*)(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83*)SZArrayNew(Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_8, (int32_t)6)));
		V_4 = L_9;
		// for (int i = 0; i < triCount; i++)
		V_5 = 0;
		goto IL_01b1;
	}

IL_003b:
	{
		// int num = i * 4;
		int32_t L_10 = V_5;
		V_6 = ((int32_t)il2cpp_codegen_multiply((int32_t)L_10, (int32_t)4));
		// int num2 = i * 6;
		int32_t L_11 = V_5;
		V_7 = ((int32_t)il2cpp_codegen_multiply((int32_t)L_11, (int32_t)6));
		// int num3 = triOffset + i;
		int32_t L_12 = ___triOffset1;
		int32_t L_13 = V_5;
		// float num4 = Mathf.Floor(num3 % totalWidth) / (float)totalWidth;
		int32_t L_14 = ((int32_t)il2cpp_codegen_add((int32_t)L_12, (int32_t)L_13));
		int32_t L_15 = ___totalWidth2;
		IL2CPP_RUNTIME_CLASS_INIT(Mathf_tFBDE6467D269BFE410605C7D806FD9991D4A89CB_il2cpp_TypeInfo_var);
		float L_16 = floorf((((float)((float)((int32_t)((int32_t)L_14%(int32_t)L_15))))));
		int32_t L_17 = ___totalWidth2;
		V_8 = ((float)((float)L_16/(float)(((float)((float)L_17)))));
		// float num5 = Mathf.Floor(num3 / totalWidth) / (float)totalHeight;
		int32_t L_18 = ___totalWidth2;
		float L_19 = floorf((((float)((float)((int32_t)((int32_t)L_14/(int32_t)L_18))))));
		int32_t L_20 = ___totalHeight3;
		V_9 = ((float)((float)L_19/(float)(((float)((float)L_20)))));
		// array[num + 3] = (array[num + 2] = (array[num + 1] = (array[num] = new Vector3(num4 * 2f - 1f, num5 * 2f - 1f, 1f))));
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_21 = V_1;
		int32_t L_22 = V_6;
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_23 = V_1;
		int32_t L_24 = V_6;
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_25 = V_1;
		int32_t L_26 = V_6;
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_27 = V_1;
		int32_t L_28 = V_6;
		float L_29 = V_8;
		float L_30 = V_9;
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_31;
		memset((&L_31), 0, sizeof(L_31));
		Vector3__ctor_m08F61F548AA5836D8789843ACB4A81E4963D2EE1((&L_31), ((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_multiply((float)L_29, (float)(2.0f))), (float)(1.0f))), ((float)il2cpp_codegen_subtract((float)((float)il2cpp_codegen_multiply((float)L_30, (float)(2.0f))), (float)(1.0f))), (1.0f), /*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_32 = L_31;
		V_10 = L_32;
		NullCheck(L_27);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(L_28), (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 )L_32);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_33 = V_10;
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_34 = L_33;
		V_10 = L_34;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_26, (int32_t)1))), (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 )L_34);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_35 = V_10;
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_36 = L_35;
		V_10 = L_36;
		NullCheck(L_23);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_24, (int32_t)2))), (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 )L_36);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_37 = V_10;
		NullCheck(L_21);
		(L_21)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_22, (int32_t)3))), (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720 )L_37);
		// array2[num] = new Vector2(0f, 0f);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_38 = V_2;
		int32_t L_39 = V_6;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_40;
		memset((&L_40), 0, sizeof(L_40));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_40), (0.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_38);
		(L_38)->SetAt(static_cast<il2cpp_array_size_t>(L_39), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_40);
		// array2[num + 1] = new Vector2(1f, 0f);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_41 = V_2;
		int32_t L_42 = V_6;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_43;
		memset((&L_43), 0, sizeof(L_43));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_43), (1.0f), (0.0f), /*hidden argument*/NULL);
		NullCheck(L_41);
		(L_41)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_42, (int32_t)1))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_43);
		// array2[num + 2] = new Vector2(0f, 1f);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_44 = V_2;
		int32_t L_45 = V_6;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_46;
		memset((&L_46), 0, sizeof(L_46));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_46), (0.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(L_44);
		(L_44)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_45, (int32_t)2))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_46);
		// array2[num + 3] = new Vector2(1f, 1f);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_47 = V_2;
		int32_t L_48 = V_6;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_49;
		memset((&L_49), 0, sizeof(L_49));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_49), (1.0f), (1.0f), /*hidden argument*/NULL);
		NullCheck(L_47);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_48, (int32_t)3))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_49);
		// array3[num] = new Vector2(num4, num5);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_50 = V_3;
		int32_t L_51 = V_6;
		float L_52 = V_8;
		float L_53 = V_9;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_54;
		memset((&L_54), 0, sizeof(L_54));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_54), L_52, L_53, /*hidden argument*/NULL);
		NullCheck(L_50);
		(L_50)->SetAt(static_cast<il2cpp_array_size_t>(L_51), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_54);
		// array3[num + 1] = new Vector2(num4, num5);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_55 = V_3;
		int32_t L_56 = V_6;
		float L_57 = V_8;
		float L_58 = V_9;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_59;
		memset((&L_59), 0, sizeof(L_59));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_59), L_57, L_58, /*hidden argument*/NULL);
		NullCheck(L_55);
		(L_55)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_56, (int32_t)1))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_59);
		// array3[num + 2] = new Vector2(num4, num5);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_60 = V_3;
		int32_t L_61 = V_6;
		float L_62 = V_8;
		float L_63 = V_9;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_64;
		memset((&L_64), 0, sizeof(L_64));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_64), L_62, L_63, /*hidden argument*/NULL);
		NullCheck(L_60);
		(L_60)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_61, (int32_t)2))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_64);
		// array3[num + 3] = new Vector2(num4, num5);
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_65 = V_3;
		int32_t L_66 = V_6;
		float L_67 = V_8;
		float L_68 = V_9;
		Vector2_tA85D2DD88578276CA8A8796756458277E72D073D  L_69;
		memset((&L_69), 0, sizeof(L_69));
		Vector2__ctor_mEE8FB117AB1F8DB746FB8B3EB4C0DA3BF2A230D0((&L_69), L_67, L_68, /*hidden argument*/NULL);
		NullCheck(L_65);
		(L_65)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_66, (int32_t)3))), (Vector2_tA85D2DD88578276CA8A8796756458277E72D073D )L_69);
		// array4[num2] = num;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_70 = V_4;
		int32_t L_71 = V_7;
		int32_t L_72 = V_6;
		NullCheck(L_70);
		(L_70)->SetAt(static_cast<il2cpp_array_size_t>(L_71), (int32_t)L_72);
		// array4[num2 + 1] = num + 1;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_73 = V_4;
		int32_t L_74 = V_7;
		int32_t L_75 = V_6;
		NullCheck(L_73);
		(L_73)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_74, (int32_t)1))), (int32_t)((int32_t)il2cpp_codegen_add((int32_t)L_75, (int32_t)1)));
		// array4[num2 + 2] = num + 2;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_76 = V_4;
		int32_t L_77 = V_7;
		int32_t L_78 = V_6;
		NullCheck(L_76);
		(L_76)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_77, (int32_t)2))), (int32_t)((int32_t)il2cpp_codegen_add((int32_t)L_78, (int32_t)2)));
		// array4[num2 + 3] = num + 1;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_79 = V_4;
		int32_t L_80 = V_7;
		int32_t L_81 = V_6;
		NullCheck(L_79);
		(L_79)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_80, (int32_t)3))), (int32_t)((int32_t)il2cpp_codegen_add((int32_t)L_81, (int32_t)1)));
		// array4[num2 + 4] = num + 2;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_82 = V_4;
		int32_t L_83 = V_7;
		int32_t L_84 = V_6;
		NullCheck(L_82);
		(L_82)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_83, (int32_t)4))), (int32_t)((int32_t)il2cpp_codegen_add((int32_t)L_84, (int32_t)2)));
		// array4[num2 + 5] = num + 3;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_85 = V_4;
		int32_t L_86 = V_7;
		int32_t L_87 = V_6;
		NullCheck(L_85);
		(L_85)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add((int32_t)L_86, (int32_t)5))), (int32_t)((int32_t)il2cpp_codegen_add((int32_t)L_87, (int32_t)3)));
		// for (int i = 0; i < triCount; i++)
		int32_t L_88 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add((int32_t)L_88, (int32_t)1));
	}

IL_01b1:
	{
		// for (int i = 0; i < triCount; i++)
		int32_t L_89 = V_5;
		int32_t L_90 = ___triCount0;
		if ((((int32_t)L_89) < ((int32_t)L_90)))
		{
			goto IL_003b;
		}
	}
	{
		// mesh.vertices = array;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_91 = V_0;
		Vector3U5BU5D_tB9EC3346CC4A0EA5447D968E84A9AC1F6F372C28* L_92 = V_1;
		NullCheck(L_91);
		Mesh_set_vertices_mC1406AE08BC3495F3B0E29B53BACC9FD7BA685C6(L_91, L_92, /*hidden argument*/NULL);
		// mesh.triangles = array4;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_93 = V_0;
		Int32U5BU5D_t2B9E4FDDDB9F0A00EC0AC631BA2DA915EB1ECF83* L_94 = V_4;
		NullCheck(L_93);
		Mesh_set_triangles_m143A1C262BADCFACE43587EBA2CDC6EBEB5DFAED(L_93, L_94, /*hidden argument*/NULL);
		// mesh.uv = array2;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_95 = V_0;
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_96 = V_2;
		NullCheck(L_95);
		Mesh_set_uv_m56E4B52315669FBDA89DC9C550AC89EEE8A4E7C8(L_95, L_96, /*hidden argument*/NULL);
		// mesh.uv2 = array3;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_97 = V_0;
		Vector2U5BU5D_tA065A07DFC060C1B8786BBAA5F3A6577CCEB27D6* L_98 = V_3;
		NullCheck(L_97);
		Mesh_set_uv2_m8D37F9622B68D4CEA7FCF96BE4F8E442155DB038(L_97, L_98, /*hidden argument*/NULL);
		// return mesh;
		Mesh_t6106B8D8E4C691321581AB0445552EC78B947B8C * L_99 = V_0;
		return L_99;
	}
}
// System.Void UnityStandardAssets.ImageEffects.Quads::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Quads__ctor_m29A13B0DB74B294EE16EC6CB06ECF1F52DF3CCCB (Quads_tA0B144C327A2BF0B37F834184D33E462F988169A * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void dataCapsule::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void dataCapsule__ctor_mE2F0092A0283CB9CBF1EAC6C03DFEDA72E8E1C30 (dataCapsule_t3641F5B81D89D36495257CD64C5C7B0C037D4EB3 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_method (dataCapsule__ctor_mE2F0092A0283CB9CBF1EAC6C03DFEDA72E8E1C30_MetadataUsageId);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public string Args = "Nan";
		__this->set_Args_2(_stringLiteral5525452ABC7A8019C0D133D5B5A97F6ADBA22D91);
		// public string enemyArgs = "Nan";
		__this->set_enemyArgs_3(_stringLiteral5525452ABC7A8019C0D133D5B5A97F6ADBA22D91);
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// UnityEngine.Vector3 utils::GetMouseWorldPostion()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  utils_GetMouseWorldPostion_m67504EFB1959092D0E43C758E05EE19DF6581731 (const RuntimeMethod* method)
{
	{
		// return GetMouseWorldPostionWithZ(Input.mousePosition, Camera.main);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_0 = Input_get_mousePosition_m1F6706785983B41FE8D5CBB81B5F15F68EBD9A53(/*hidden argument*/NULL);
		Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * L_1 = Camera_get_main_m9256A9F84F92D7ED73F3E6C4E2694030AD8B61FA(/*hidden argument*/NULL);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_2 = utils_GetMouseWorldPostionWithZ_m7AF047B5BD23F1F6101028D23D35A8C3F08B1CA3(L_0, L_1, /*hidden argument*/NULL);
		return L_2;
	}
}
// UnityEngine.Vector3 utils::GetMouseWorldPostionWithZ(UnityEngine.Vector3,UnityEngine.Camera)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  utils_GetMouseWorldPostionWithZ_m7AF047B5BD23F1F6101028D23D35A8C3F08B1CA3 (Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  ___screenPosition0, Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * ___worldCamera1, const RuntimeMethod* method)
{
	{
		// return worldCamera.ScreenToWorldPoint(screenPosition);
		Camera_t48B2B9ECB3CE6108A98BF949A1CECF0FE3421F34 * L_0 = ___worldCamera1;
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_1 = ___screenPosition0;
		NullCheck(L_0);
		Vector3_tDCF05E21F632FE2BA260C06E0D10CA81513E6720  L_2 = Camera_ScreenToWorldPoint_m179BB999DC97A251D0892B39C98F3FACDF0617C5(L_0, L_1, /*hidden argument*/NULL);
		return L_2;
	}
}
// System.Void utils::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void utils__ctor_m91BFA1B1B6AAE6B14AAAA4918A81ABFE9DA19B91 (utils_t9F5B108A0C44480E44A3C0D014D48A829743187A * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m925ECA5E85CA100E3FB86A4F9E15C120E9A184C0(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR int32_t FilterInfo_get_pos_mA6ED6A203A8A999D102CD322BEA961B3674561F2_inline (FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * __this, const RuntimeMethod* method)
{
	{
		// public int pos { get; }
		int32_t L_0 = __this->get_U3CposU3Ek__BackingField_0();
		return L_0;
	}
}
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* FilterInfo_get_data_m87B60A6CD80E309E8DCE4B23E426457E5794D9A3_inline (FilterInfo_t35BE671CFCE4D9B0B206AB292F33F48B065B8C68 * __this, const RuntimeMethod* method)
{
	{
		// public string[] data { get; }
		StringU5BU5D_t933FB07893230EA91C40FF900D5400665E87B14E* L_0 = __this->get_U3CdataU3Ek__BackingField_1();
		return L_0;
	}
}
IL2CPP_EXTERN_C inline  IL2CPP_METHOD_ATTR int32_t String_get_Length_mD48C8A16A5CF1914F330DCE82D9BE15C3BEDD018_inline (String_t* __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_m_stringLength_0();
		return L_0;
	}
}
